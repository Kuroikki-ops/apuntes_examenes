/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 13:55:20 by diespino          #+#    #+#             */
/*   Updated: 2025/05/30 15:38:56 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
		result = result * 10 + (str[i++] - '0');
	return (result * sign);
}

int	is_prime(int nbr)
{
	int	checker;// comprobador de primos

	checker = 2;// 2 == primer primo
	if (nbr <= 1)// si nbr es menor o igual a 1:
		return (0);// devuelve 0
//\
//	Mientras checker * checker sea menor o igual a 4:
//	Ej. (2 * 2 <= 4) -> (4 <= 4)
	while (checker * checker <= 4)
	{
		if (nbr % checker == 0)// Ej. (5 % 2 == 0) -> (1 == 0)// Primo
			return (0);// Ej. (4 % 2 == 0) -> (0 == 0) // No primo
		checker++;// se incrementa para slir del bucle
	}
	return (1);// Si devuleve 1, el num es primo
}

void	ft_putnbr(int nbr)
{
	char			c;// Para usar write
	unsigned int	num;// numero int solo positivo

	if (nbr < 0)// si es negativo
	{
		write(1, "-", 1);// printea '-'
		num = -nbr;// convierte el numero a positivo
	}
	else// si es positivo
		num = nbr;// asigna el numero(nbr) a num
	if (num >= 10)// si el numero es mayor o igual a 10:
		ft_putnbr(num / 10);// lo divide y lo manda recursivamente
	c = num % 10 + '0';// busca el equivalente en ascii y lo asigna a c
	write(1, &c, 1);// printea c
}

void	add_prime_sum(int nbr)
{
	int	i;// numeros primos
	int	sum_res;// resultado suma

	i = 0;// podria empezar por 1 tmb
	sum_res = 2;// empieza en 2 porq es el primer primo
	if (nbr <= 0)// si es inferior o igual  0:
	{
		write(1, "0\n", 2);// pone 0 + \n
		return ;// acaba
	}
	while (i <= nbr)// mientras i sea menor o igual al numero:
	{
		if (is_prime(i))// si is_prime devuelve 1 (es num primo):
			sum_res += i;// Se suma i a sum_res, que ya es 2
		i++;// se incrementa i
	}
	ft_putnbr(sum_res);// se manda a printear el resultado de la suma
	write(1, "\n", 1);// salto de linea
}

int	main(int argc, char **argv)
{
	if (argc == 2)// si es 1 argumeto + programa:
		add_prime_sum(ft_atoi(argv[1]));// atoi + enviar add_prime_sum
	else// Sino escribe 0 + salto de linea
		write(1, "0\n", 2);
	return (0);
}
