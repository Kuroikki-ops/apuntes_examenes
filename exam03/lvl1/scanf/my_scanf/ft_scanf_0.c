/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_scanf_0.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:10:01 by diespino          #+#    #+#             */
/*   Updated: 2025/10/30 14:12:59 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>
#include <ctype.h>

int match_space(FILE *f)
{
    
	int	chr = fgetc(f);// pilla el sguiente char de f
	
	if (chr == EOF || ferror(f))
		return (-1);

	while (chr != EOF)
	{
		if (!isspace(chr))
		{
			ungetc(chr, f);
			break ;
		}
		chr = fgetc(f);
	}
	if (ferror(f))
		return (-1);
	return (1);
}

int match_char(FILE *f, char c)
{
	int	chr = fgetc(f);

	if (chr == c)
		return (1);
	if (chr != EOF)
		ungetc(chr, f);
	return (-1);
}

/* ## fgetc() ##
 *
 * str "%c"
 * match_conv()	--> "[%]c"
 * fgetc()	--> "%[c]"
 * 
 * fgetc() funciona como un [nodo = nodo->next]
 */ 
int scan_char(FILE *f, va_list ap)
{
	int	chr = fgetc(f);// siguiente char de stdin
	char	*c_ptr = va_arg(ap, char *);// ptr a variables 

	if (chr == EOF)
		return (-1);
	*c_ptr = (char)chr;// asigna variable a ptr
	return (1);
}

int scan_int(FILE *f, va_list ap)
{
	int	chr = fgetc(f);// lee de stdin
	int	*i_ptr = va_arg(ap, int *);// ptr a variables
	int	sign = 1;
	int	result = 0;
	int	count = 0;

	if (chr == EOF)
		return (-1);
	while (isspace(chr))
		chr = fgetc(f);
	if (chr == '+' || chr == '-')
	{
		if (chr == '-')
			sign = -1;
		chr = fgetc(f);
	}
	if (!isdigit(chr))
	{
		ungetc(chr, f);
		return (-1);
	}
	while (isdigit(chr))
	{
		result = result * 10 + (chr - '0');
		count++;
		chr = fgetc(f);
	}
	if (chr != EOF)
		ungetc(chr, f);
	if (count == 0 || ferror(f))
		return (-1);
	*i_ptr = result * sign;
	return (1);
}

int scan_string(FILE *f, va_list ap)
{
	int	i;
	int     chr = fgetc(f);
	char	*s_ptr = va_arg(ap, char *);// ptr a variables

	while (chr != EOF && isspace(chr))
		chr = fgetc(f);
	if (chr == EOF)
		return (-1);
	i = 0;
	while (chr != EOF && !isspace(chr))
	{
		s_ptr[i++] = chr;
		chr = fgetc(f);
	}
	s_ptr[i] = '\0';
	if (chr != EOF)
		ungetc(chr, f);
	if (i == 0 || ferror(f))
		return (-1);
	return (1);
}

int	match_conv(FILE *f, const char **format, va_list ap)
{
	switch (**format)
	{
		case 'c':
			return scan_char(f, ap);
		case 'd':
			match_space(f);
			return scan_int(f, ap);
		case 's':
			match_space(f);
			return scan_string(f, ap);
		case EOF:
			return -1;
		default:
			return -1;
	}
}

int ft_vfscanf(FILE *f, const char *format, va_list ap)
{
	int nconv = 0;// num of conversions

	int c = fgetc(f);// con fget pilla el siguiente c(char) de f(file)
	if (c == EOF)// si es igual a End Of File
		return EOF;// devuelve End Of File
	ungetc(c, f);// devuelve c(char) a f(file)

	while (*format)// mientras sea != '\0'
	{
		if (*format == '%')// si es igual a '%'
		{
			format++;// incrementa format
			if (match_conv(f, &format, ap) != 1)// comprueba casos si devuellve -1
				break;// sale
			else
				nconv++;// di devuelve 1 incrementa nconv
		}
		else if (isspace(*format))// si es espacio
		{
			if (match_space(f) == -1)// si es EOF o error
				break;// sale
		}
		else if (match_char(f, *format) != 1)// si no es un char
			break;// sale
		format++;// incrementa format
	}
	
	if (ferror(f))// si hay error en el file
		return EOF;// devuelve EOF
	return nconv;// devuelve num of conversions
}


int ft_scanf(const char *format, ...)
{
	va_list	ap;

	va_start(ap, format);// inicia lista de args
	int ret = ft_vfscanf(stdin, format, ap);
	va_end(ap);// finaliza la lista
	return ret;
}
