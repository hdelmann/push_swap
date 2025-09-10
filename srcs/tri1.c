/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tri1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/06 13:35:51 by hdelmann          #+#    #+#             */
/*   Updated: 2023/01/10 14:04:21 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

void	print(t_swap *swap)
{
	int	i;

	i = 0;
	while (i < swap->size_a)
	{
		printf("a[%d] = %d\n", i, swap->a1[i]);
		i++;
	}
}

void	ft_tri2(t_swap *swap)
{
	if (swap->a1[0] > swap->a1[1])
		sa(swap);
}

void	ft_tri3(t_swap *swap)
{
	ft_tri2(swap);
	if (swap->a1[2] < swap->a1[0] && swap->a1[2] < swap->a1[1])
		rra(swap);
	else if (swap->a1[2] < swap->a1[1] && swap->a1[2] > swap->a1[0])
	{
		rra(swap);
		sa(swap);
	}
	else if (swap->a1[1] > swap->a1[2] && swap->a1[0] > swap->a1[2])
	{
		ra(swap);
		sa(swap);
	}
	else if (swap->a1[1] > swap->a1[2] && swap->a1[0] > swap->a1[2])
	{
		rra(swap);
		sa(swap);
	}
	else if (swap->a1[0] > swap->a1[1] && swap->a1[0] < swap->a1[2])
		sa(swap);
	else if (swap->a1[0] > swap->a1[2] && swap->a1[0] > swap->a1[1])
		ra(swap);
}

void	ft_tri4(t_swap *swap)
{
	pb(swap);
	ft_tri3(swap);
	if (swap->b[0] < swap->a1[0])
		pa(swap);
	else if (swap->b[0] > swap->a1[0] && swap->b[0] < swap->a1[1])
	{	
		pa(swap);
		sa(swap);
	}
	else if (swap->b[0] > swap->a1[1] && swap->b[0] < swap->a1[2])
	{
		rra(swap);
		pa(swap);
		ra(swap);
		ra(swap);
	}
	else if (swap->b[0] > swap->a1[2])
	{
		pa(swap);
		ra(swap);
	}
}

void	apply1(t_swap *swap)
{
	if (swap->b[0] > swap->a1[1] && swap->b[0] < swap->a1[2])
	{
		ra(swap);
		pa(swap);
		sa(swap);
		rra(swap);
	}
	else if (swap->b[0] > swap->a1[2] && swap->b[0] < swap->a1[3])
	{
		rra(swap);
		pa(swap);
		ra(swap);
		ra(swap);
	}
}
