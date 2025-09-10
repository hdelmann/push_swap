/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tri2.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/07 13:08:56 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 11:38:09 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

int	check_min(int *tab, int size, int i, int *tab2)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if (tab2[i] != -1)
			return (0);
		if (tab[i] > tab[j] && tab2[j] == -1)
			return (0);
		j++;
	}
	return (1);
}

int	check_already(int *tab, int *tab3, int size, int i)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if (tab[i] == tab3[j])
			return (0);
		j++;
	}
	return (1);
}

int	*init_tab(int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		tab[i] = -1;
		i++;
	}
	return (tab);
}

void	init_index(t_index *index, int size)
{
	index->tab3 = malloc(size * sizeof(int));
	index->tab2 = malloc(size * sizeof(int));
	index->tab2 = init_tab(index->tab2, size);
	index->index = 0;
	index->j = 0;
	index->x = 0;
}

int	*tab_index(int *tab, int size)
{
	t_index	index;

	init_index(&index, size);
	while (index.x < size)
	{	
		index.i = 0;
		while (index.i < size)
		{
			if ((check_min(tab, size, index.i, index.tab2) == 1)
				&& check_already(tab, index.tab3, index.j, index.i) == 1)
			{
				index.tab3[index.j] = tab[index.i];
				index.j++;
				index.tab2[index.i] = index.index;
				index.index++;
			}
			index.i++;
		}
		index.x++;
	}
	free(tab);
	free(index.tab3);
	return (index.tab2);
}
