/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 11:50:12 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 12:39:19 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

int	check_av(char **av)
{
	int	i;
	int	j;

	i = 1;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j] == ' ')
				return (0);
			if (av[i][j] < 48 && av[i][j] > 57 && av[i][j] != '-')
				return (-1);
			j++;
		}		
		i++;
	}
	return (1);
}

int	check_char(char *av1)
{
	int	i;

	i = 0;
	while (av1[i])
	{
		if ((av1[i] >= 48 && av1[i] <= 57) || av1[i] == ' ' || av1[i] == '-')
			i++;
		else
			return (0);
	}
	return (1);
}

int	check_char2(char *av1)
{
	int	i;

	i = 0;
	while (av1[i])
	{
		if (av1[i] == ' ' || (av1[i] >= 48 && av1[i] <= 57) || av1[i] == '-')
			return (0);
		i++;
	}
	return (1);
}

int	check_char3(char *av1)
{
	int	i;

	i = 0;
	while (av1[i])
	{
		if ((av1[i] < 48 || av1[i] > 57) && av1[i] != ' ' && av1[i] != '-')
			return (0);
		i++;
	}
	return (1);
}

int	c_s(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		i++;
	}
	return (i);
}
