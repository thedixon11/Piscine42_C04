/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 18:59:03 by jvasconc          #+#    #+#             */
/*   Updated: 2025/09/02 19:12:59 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	int				memory[11];
	int				i;
	long int		nbl;

	nbl = nb;
	i = 0;
	if (nbl < 0)
	{
		write(1, "-", 1);
		nbl *= (-1);
	}
	while ((nbl / 10) != 0)
	{
		memory[i] = (nbl % 10) + 48;
		nbl /= 10;
		i++;
	}
	memory[i] = (nbl % 10) + 48;
	while (i >= 0)
	{
		write (1, &memory[i], 1);
		i--;
	}
}
/*
int	main(void)
{
	int	nb;

	nb = 2147483647;
	ft_putnbr(nb);
	return (0);
}*/
