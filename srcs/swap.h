/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/30 17:03:12 by hdelmann          #+#    #+#             */
/*   Updated: 2022/12/08 12:30:12 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SWAP_H
# define SWAP_H

# include "ft_printf.h"
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_swap
{
	int	*a;
	int	*a1;
	int	size_a;
	int	*b;
	int	size_b;
}		t_swap;

typedef struct s_index
{
	int	i;
	int	x;
	int	j;
	int	index;
	int	*tab2;
	int	*tab3;
}		t_index;

char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *src);
void	ft_putstr1(char *s);
int		ft_atoi(const char *str);
char	*ft_itoa(int nb);
int		ft_lenint(int *tab);
void	sa(t_swap *swap);
void	sb(t_swap *swap);
int		*go_back_up(int *tab, int size);
int		*go_back_down(int *tab, int size);
void	pb(t_swap *swap);
void	pa(t_swap *swap);
void	ra(t_swap *swap);
void	rra(t_swap *swap);
void	rrr(t_swap *swap);
void	rrb(t_swap *swap);
void	rr(t_swap *swap);
void	ft_tri2(t_swap *swap);
void	ft_tri3(t_swap *swap);
void	ft_tri4(t_swap *swap);
void	ss(t_swap *swap);
void	ft_tri5(t_swap *swap);
int		*tab_index(int *tab, int size);
void	radix(t_swap *swap);
void	print(t_swap *swap);
void	apply1(t_swap *swap);
int		check_av(char **av);
int		check_char(char *av1);
int		check_char2(char *av1);
int		check_char3(char *av1);
int		c_s(char **tab);
void	ft_end(void);
int		cmpr(char *tab, char *tab2);
int		check_same(t_swap *swap);
void	free_this(char **tab);
void	put_in_tab(char **tab, int ac, t_swap *swap);

#endif