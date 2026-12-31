/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:04 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/29 17:05:26 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>

typedef struct s_node{
    struct s_node  *prev;
    struct s_node  *next;
    size_t         index;
    int            value;
}               t_node;

typedef struct s_stack{
    t_node     *top;
    t_node  *bottom;
    size_t     size;
}              t_stack;

typedef struct operations{
    int    i_pa;
    int    i_pb;
    int    i_sa;
    int    i_sb;
    int    i_ss;
    int    i_ra;
    int    i_rb;
    int    i_rr;
    int    i_rra;
    int    i_rrb;
    int    i_rrr;
    int        write_fail;
}           ops;

typedef int t_bool;
# define TRUE 1
# define FALSE 0

# define NONE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4

typedef struct s_config
{
	int				*vals;
	size_t				size;
	int				strategy;
	int				bench;
    float           disorder;
}					t_config;

t_node *new_node(long value);
void    add_from_top(t_stack *s, t_node *n);
void    add_from_bottom(t_stack *s, t_node *n);
void    free_nodes(t_stack *stack);
t_node  *remove_top(t_stack *s);
t_node  *remove_bottom(t_stack *s);

float compute_disorder(t_stack *a);
void    print_disorder(t_stack *s);

//parsing
char				**ps_split(const char *str);
void				*ps_free_all(char **arr, size_t size);
unsigned int		ps_count_words(const char *str);
int					ps_pars(char **input, t_config *data);
int					exit_error(void);
int					ps_strcmp(const char *str1, const char *str2);
int					ps_isdigit(char chr);
int					ps_pars_flags(char **input, t_config *data);
long				ps_atol(const char *str);
int					ps_isspace(char chr);
int					ps_pars_vals(char **input, int *vals);

//operations
void    pa(t_stack *stack_a, t_stack *stack_b, ops *op);
void    pb(t_stack *stack_a, t_stack *stack_b, ops *op);
t_bool  swap_stack(t_stack *stack);
void    sa(t_stack *stack_a, ops *op);
void    sb(t_stack *stack_b, ops *op);
void    ss(t_stack *stack_a, t_stack *stack_b, ops *op);
t_bool  rotate(t_stack *stack);
void    ra(t_stack *stack_a, ops *op);
void    rb(t_stack *stack_b, ops *op);
void    rr(t_stack *stack_a, t_stack *stack_b, ops *op);
t_bool  rev_rotate(t_stack *stack);
void    rra(t_stack *stack, ops *op);
void    rrb(t_stack *stack, ops *op);
void    rrr(t_stack *stack_a, t_stack *stack_b, ops *op);

//sort_utils
size_t ft_sqrt(size_t n);
size_t	find_max(t_stack *stack);
void    assign_index(t_stack *stack);
void    push_b(t_stack *a, t_stack *b, ops *op, t_bool bool);
size_t	find_max(t_stack *stack);
void	bring_max_to_top(t_stack *stack, ops *op);
size_t	find_min(t_stack *stack);
void	bring_min_to_top(t_stack *stack, ops *op);
//short_stack_sorting
void	sort_two(t_stack *stack, ops *op);
void	sort_three(t_stack *stack, ops *op);
void	sort_five(t_stack *a, t_stack *b, ops *op);
//simple_medium
void    medium_sorting(t_stack *a, t_stack *b, ops *op);
void    simple_sort(t_stack *stack_a, t_stack *stack_b, ops *op);
//bench
void    ft_putnbr(int n, ops *op);
int     total_ops(ops *op);
void    print_ops1(ops *op);
void    print_ops2(ops *op);
int     print_bench(t_stack *s, ops *op, int strategy);

#endif