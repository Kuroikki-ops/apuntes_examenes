/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_scanf_2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:10:01 by diespino          #+#    #+#             */
/*   Updated: 2025/11/05 17:20:44 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>
#include <ctype.h>

int match_space(FILE *f)
{
	int	ch = fgetc(f);

	if (ferror(f))
		return (-1);
	while (ch != EOF && isspace(ch))
		ch = fgetc(f);
	if (ferror(f))
		return (-1);
	if (ch != EOF)
		ungetc(ch, f);
	return (1);
}

int match_char(FILE *f, char c)
{
	int	ch = fgetc(f);

	if (ch == c)
		return (1);
	if (ch != EOF)
		ungetc(ch, f);
	return (-1);
}

int scan_char(FILE *f, va_list ap)
{
	int	ch = fgetc(f);
	char	*ch_ptr = va_arg(ap, char *);

	if (ch == EOF)
		return (-1);
	*ch_ptr = (char)ch;
	return (1);
}

int scan_int(FILE *f, va_list ap)
{
	int	ch = fgetc(f);
	int	*nbr_ptr = va_arg(ap, int *);
	int	result = 0;
	int	sign = 1;
	int	count = 0;

/**/	if (ch == EOF)/**/
		return (-1);
	while (ch != EOF && isspace(ch))
		ch = fgetc(f);
	if (ch == '+' || ch == '-')
	{
		if (ch == '-')
			sign = -1;
		ch = fgetc(f);
	}
/**/	if (!isdigit(ch))/**/
	{
		ungetc(ch, f);
		return (-1);
	}
	while (ch != EOF && isdigit(ch))
	{
		result = (result * 10) + (ch - '0');
		count++;
		ch = fgetc(f);
	}
/**/	if (ch != EOF)/**/
		ungetc(ch, f);
/**/	if (count == 0)/**/
		return (-1);
	*nbr_ptr = result * sign;
	return (1);
}

int scan_string(FILE *f, va_list ap)
{
	int	ch = fgetc(f);
	char	*str_ptr = va_arg(ap, char *);
	int	i = 0;

	while (ch != EOF && isspace(ch))
		ch = fgetc(f);
/**/	if (ch == EOF)/**/
		return (-1);
	while (ch != EOF && !isspace(ch))
	{
		str_ptr[i++] = ch;
		ch = fgetc(f);
	}
	str_ptr[i] = '\0';
/**/	if (ch != EOF)/**/
		ungetc(ch, f);
	if (i == 0)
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
	int nconv = 0;

	int c = fgetc(f);
	if (c == EOF)
		return EOF;
	ungetc(c, f);

	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (match_conv(f, &format, ap) != 1)
				break;
			else
				nconv++;
		}
		else if (isspace(*format))
		{
			if (match_space(f) == -1)
				break;
		}
		else if (match_char(f, *format) != 1)
			break;
		format++;
	}
	
	if (ferror(f))
		return EOF;
	return nconv;
}


int ft_scanf(const char *format, ...)
{
	va_list	ap;

	va_start(ap, format);
	int ret = ft_vfscanf(stdin, format, ap);
	va_end(ap);
	return ret;
}
