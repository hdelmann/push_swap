/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tri3.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/08 11:37:34 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:44:02 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

int	find_maxbit(int size)
{
	int	i;

	i = 0;
	while ((size >> i) != 0)
	{
		i++;
	}
	return (i);
}

void	radix(t_swap *swap)
{
	int	i;
	int	j;
	int	size;

	i = 0;
	size = swap->size_a;
	while (i < find_maxbit(size))
	{
		j = 0;
		while (j++ < size)
		{
			if (((swap->a1[0] >> i) & 1) == 0)
				pb(swap);
			else
				ra(swap);
		}
		while (swap->size_b != 0)
			pa(swap);
		i++;
	}
}

void	ft_tri5(t_swap *swap)
{
	if (swap->a1[4] == 0)
		rra(swap);
	pb(swap);
	ft_tri4(swap);
	if (swap->b[0] < swap->a1[0])
		pa(swap);
	else if (swap->b[0] > swap->a1[0] && swap->b[0] < swap->a1[1])
	{	
		pa(swap);
		pa(swap);
		sa(swap);
	}
	else if (swap->b[0] > swap->a1[3])
	{
		pa(swap);
		ra(swap);
	}
	apply1(swap);
}
