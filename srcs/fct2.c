/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fct2.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/05 17:46:46 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:27:12 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

int	*go_back_up(int *tab, int size)
{
	int	*tab2;
	int	i;

	i = 0;
	tab2 = malloc(sizeof(int) * (size));
	while (i < size)
	{
		tab2[i] = tab[i + 1];
		i++;
	}
	free(tab);
	return (tab2);
}

int	*go_back_down(int *tab, int size)
{
	int	*tab2;
	int	i;

	i = 0;
	tab2 = malloc(sizeof(int) * (size + 1));
	tab2[i] = 1;
	while (i < size)
	{
		tab2[i + 1] = tab[i];
		i++;
	}
	free(tab);
	return (tab2);
}

void	pa(t_swap *swap)
{
	if (swap->size_b == 0)
		;
	else
	{
		swap->a1 = go_back_down(swap->a1, swap->size_a);
		swap->a1[0] = swap->b[0];
		swap->b = go_back_up(swap->b, swap->size_b);
		swap->size_a++;
		swap->size_b--;
		ft_printf("pa\n");
	}
}

void	pb(t_swap *swap)
{
	if (swap->size_a == 0)
		;
	else
	{
		swap->b = go_back_down(swap->b, swap->size_b);
		swap->b[0] = swap->a1[0];
		swap->a1 = go_back_up(swap->a1, swap->size_a);
		swap->size_b++;
		swap->size_a--;
		ft_printf("pb\n");
	}
}
