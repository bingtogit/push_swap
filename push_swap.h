/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:49:09 by idaitihy          #+#    #+#             */
/*   Updated: 2027/01/01 16:32:41 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

# ifndef INT_MAX
#  define INT_MAX 2147483647
# endif

# ifndef INT_MIN
#  define INT_MIN -2147483648
# endif

# define ERROR 2147483648
# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_data
{
	t_node	*a;
	t_node	*b;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	double	disorder;
}	t_data;

/* Flag parsing */
int		ft_strcmp(const char *str1, const char *str2);
int		ft_flags(int ac, char **av, int *strategy, int *bench);

/* disorder*/
double	ft_disorder(t_data *a);

/* split */
char	**ft_split(char const *s, char c);
void	ft_free_split(char **arr);

/* Parsing & stack initialization */
long	ft_atoi(const char *str);
int		ft_dupl(t_node *lst);
t_node	*ft_fill(int argc, char **argv);
void	ft_clear_nul(t_node **stack);

/* Linked list helpers */
void	ft_lstclear(t_node **lst);
t_node	*ft_lstnew(int value);
t_node	*ft_lstlast(t_node *lst);
void	ft_lstadd_back(t_node **lst, t_node *new);
int		ft_lstsize(t_node *lst);

/* Stack operations */
void	ft_swap(t_node **stack);
void	ft_sa(t_data *d);
void	ft_sb(t_data *d);
void	ft_ss(t_data *d);
void	ft_push(t_node **src, t_node **dst);
void	ft_pa(t_data *d);
void	ft_pb(t_data *d);
void	ft_rotate(t_node **stack);
void	ft_ra(t_data *d);
void	ft_rb(t_data *d);
void	ft_rr(t_data *d);
void	ft_reverse_rotate(t_node **stack);
void	ft_rra(t_data *d);
void	ft_rrb(t_data *d);
void	ft_rrr(t_data *d);
int		ft_is_sorted(t_node *s);
void	ft_putnbr(int nb);
void	ft_putchar(char c);

/* simple Algorithm */
int		ft_min_pos(t_node *a);
void	ft_bring_top(t_data *d, int pos);
void	ft_selection_sort(t_data *d);

/* medium Algorithm */
void	medium(t_data *data);
int		ft_chunk_size(int size);
int		ft_max_pos(t_node *b, int max);
void	ft_indexing(t_node *node);
void	push_to_b(t_data *data, int size);
void	push_back(t_data *data);

/* bench*/
void	operations_1(t_data *data);
void	operations_2(t_data *data);

#endif
