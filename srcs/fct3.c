/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fct3.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/05 18:34:50 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:28:00 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

void	ra(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_a > 1)
	{
		i = 0;
		tmp = swap->a1[0];
		while (i < swap->size_a)
		{
			swap->a1[i] = swap->a1[i + 1];
			i++;
		}
		swap->a1[i - 1] = tmp;
		ft_printf("ra\n");
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	ra2(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_a > 1)
	{
		i = 0;
		tmp = swap->a1[0];
		while (i < swap->size_a)
		{
			swap->a1[i] = swap->a1[i + 1];
			i++;
		}
		swap->a1[i - 1] = tmp;
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rb(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_b > 1)
	{
		i = 0;
		tmp = swap->b[0];
		while (i < swap->size_b)
		{
			swap->b[i] = swap->b[i + 1];
			i++;
		}
		swap->b[i - 1] = tmp;
		ft_printf("rb\n");
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rb2(t_swap *swap)
{
	int	tmp;
	int	i;

	if (swap->size_b > 1)
	{
		i = 0;
		tmp = swap->b[0];
		while (i < swap->size_b)
		{
			swap->b[i] = swap->b[i + 1];
			i++;
		}
		swap->b[i - 1] = tmp;
	}
	else
	{
		tmp = 0;
		i = 0;
	}
}

void	rr(t_swap *swap)
{
	if (swap->size_b > 1 && swap->size_a > 1)
	{
		ra2(swap);
		rb2(swap);
		ft_printf("rr\n");
	}
}
