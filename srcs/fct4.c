/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fct4.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/05 18:47:13 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:28:42 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

void	rra(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_a > 1)
	{
		tmp = swap->a1[swap->size_a - 1];
		i = swap->size_a - 1;
		while (i > 0)
		{
			swap->a1[i] = swap->a1[i - 1];
			i--;
		}
		swap->a1[0] = tmp;
		ft_printf("rra\n");
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rra2(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_a > 1)
	{
		tmp = swap->a1[swap->size_a - 1];
		i = swap->size_a - 1;
		while (i > 0)
		{
			swap->a1[i] = swap->a1[i - 1];
			i--;
		}
		swap->a1[0] = tmp;
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rrb(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_b > 1)
	{
		tmp = swap->b[swap->size_b - 1];
		i = swap->size_b - 1;
		while (i > 0)
		{
			swap->b[i] = swap->b[i - 1];
			i--;
		}	
		swap->b[0] = tmp;
		ft_printf("rrb\n");
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rrb2(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_b > 1)
	{
		tmp = swap->b[swap->size_b - 1];
		i = swap->size_b - 1;
		while (i > 0)
		{
			swap->b[i] = swap->b[i - 1];
			i--;
		}	
		swap->b[0] = tmp;
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rrr(t_swap *swap)
{
	if (swap->size_b > 1 && swap->size_a > 1)
	{
		rra2(swap);
		rrb2(swap);
		ft_printf("rrr\n");
	}
}
