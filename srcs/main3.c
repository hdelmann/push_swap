/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 11:52:26 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:53:08 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

void	ft_end(void)
{
	ft_putstr1("Error\n");
	exit(1);
}

int	cmpr(char *tab, char *tab2)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (tab[i] != tab2[i])
			return (0);
		i++;
	}
	return (1);
}

int	check_same(t_swap *swap)
{
	int	i;
	int	j;

	i = 0;
	while (i < swap->size_a)
	{
		j = i + 1;
		while (j < swap->size_a)
		{
			if (swap->a[j] == swap->a[i])
			{
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

void	free_this(char **tab)
{
	int	x;

	x = 0;
	while (tab[x] != NULL)
	{
		free(tab[x]);
		x++;
	}
	free(tab);
}

void	put_in_tab(char **tab, int ac, t_swap *swap)
{
	int		i;
	int		nb;
	char	*tab2;

	i = 0;
	swap->a = malloc((c_s(tab) + 1) * sizeof(int));
	while (i < ac)
	{
		nb = atoi(tab[i]);
		tab2 = ft_itoa(nb);
		if (cmpr(tab[i], tab2) == 0)
			ft_end();
		free(tab2);
		free(tab[i]);
		swap->a[i] = nb;
		i++;
	}
	if (check_same(swap) == 0)
	{
		ft_end();
	}
}
