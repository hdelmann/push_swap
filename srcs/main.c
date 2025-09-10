/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/30 17:02:58 by hdelmann          #+#    #+#             */
/*   Updated: 2023/01/10 14:21:16 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "swap.h"

char	**parse(char **av)
{
	int		t;
	char	**tab;
	int		i;

	i = 0;
	t = check_av(av);
	if (t == -1)
		ft_end();
	if (t == 0)
		tab = ft_split(av[1], ' ');
	if (t == 1)
	{
		tab = malloc((c_s(av)) * sizeof(char *));
		while (av[t] != NULL)
		{
			if (check_char(av[t]) == 0)
				ft_end();
			tab[i] = ft_strdup(av[t]);
			i++;
			t++;
		}
		tab[i] = NULL;
	}
	return (tab);
}

int	checktri(t_swap *swap)
{
	int	i;

	i = 0;
	while (i < swap->size_a - 1)
	{
		if (swap->a1[i] > swap->a1[i + 1])
		{
			return (0);
		}
		i++;
	}	
	return (1);
}

void	main2(char **av, t_swap *swap)
{
	char	**tab;

	tab = parse(av);
	put_in_tab(tab, c_s(tab), swap);
	free(tab);
	swap->a1 = tab_index(swap->a, swap->size_a);
	if (checktri(swap) == 1)
		exit(1);
	if (swap->size_a == 2)
		ft_tri2(swap);
	else if (swap->size_a == 3)
		ft_tri3(swap);
	else if (swap->size_a == 4)
		ft_tri4(swap);
	else if (swap->size_a == 5)
		ft_tri5(swap);
	else if (swap->size_a > 5)
		radix(swap);
	free(swap->a1);
	free(swap->b);
}

int	main(int ac, char **av)
{
	int		i;
	t_swap	swap;

	i = 0;
	if (ac == 2 && (av[1][0] < 48 || av[1][0] > 57) && av[1][0] != '-'
		&& av[1][0] != ' ')
		ft_end();
	if (ac == 1 || (ac == 2 && check_char2(av[1]) == 1))
		return (0);
	if (check_char3(av[1]) == 0)
		ft_end();
	if (ac > 2)
		swap.size_a = ac - 1;
	if (ac == 2)
		swap.size_a = c_s(ft_split(av[1], ' '));
	swap.size_b = 0;
	main2(av, &swap);
}
