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
	size_t			size;
	int				strategy;
	int				bench;
    float           disorder;
}					t_config;

/*build stack*/
t_node *new_node(long value);
void    add_from_top(t_stack *s, t_node *n);
void    add_from_bottom(t_stack *s, t_node *n);
void    free_nodes(t_stack *stack);
t_node  *remove_top(t_stack *s);
t_node  *remove_bottom(t_stack *s);

/*operations*/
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

/*complex algorithm*/
int ps_radix_sort(t_stack *a);
int	ps_adaptive(t_config *data, t_stack *a);

#endif