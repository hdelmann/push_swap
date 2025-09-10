/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fct1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/05 17:00:05 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:26:35 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

void	sa(t_swap *swap)
{
	int	tmp;

	if (swap->size_a == 1 || swap->size_a == 0)
		tmp = 0;
	else
	{
		tmp = swap->a1[0];
		swap->a1[0] = swap->a1[1];
		swap->a1[1] = tmp;
		ft_printf("sa\n");
	}
}

void	sa2(t_swap *swap)
{
	int	tmp;

	if (swap->size_a == 1 || swap->size_a == 0)
		tmp = 0;
	else
	{
		tmp = swap->a1[0];
		swap->a1[0] = swap->a1[1];
		swap->a1[1] = tmp;
	}
}

void	sb(t_swap *swap)
{
	int	tmp;

	if (swap->size_b == 1 || swap->size_b == 0)
		tmp = 0;
	else
	{
		tmp = swap->b[0];
		swap->b[0] = swap->b[1];
		swap->b[1] = tmp;
		ft_printf("sb\n");
	}
}

void	sb2(t_swap *swap)
{
	int	tmp;

	if (swap->size_b == 1 || swap->size_b == 0)
		tmp = 0;
	else
	{
		tmp = swap->b[0];
		swap->b[0] = swap->b[1];
		swap->b[1] = tmp;
	}
}

void	ss(t_swap *swap)
{
	if (swap->size_b > 1 && swap->size_a > 1)
	{
		sa(swap);
		sb(swap);
		ft_printf("ss\n");
	}
}
