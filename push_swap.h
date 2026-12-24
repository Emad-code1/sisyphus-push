/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:04 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/23 14:11:33 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_node{
    struct s_node  *prev;
    struct s_node  *next;
    int            value;
    size_t         index;
}               t_node;

typedef struct s_stack{
    t_node     *top;
    t_node  *bottom;
    size_t     size;
}              t_stack;

typedef struct operations{
    unsigned int    i_pa;
    unsigned int    i_pb;
    unsigned int    i_sa;
    unsigned int    i_sb;
    unsigned int    i_ss;
    unsigned int    i_ra;
    unsigned int    i_rb;
    unsigned int    i_rr;
    unsigned int    i_rra;
    unsigned int    i_rrb;
    unsigned int    i_rrr;
}           ops;

# define bench 0
# define adaptive 1
# define simple 2
# define midium 3
# define complex 4

typedef int t_bool;
# define TRUE 1
# define FALSE 0

t_node *new_node(long value);
void    add_from_top(t_stack *s, t_node *n);
void    add_from_bottom(t_stack *s, t_node *n);
void    free_stack(t_stack *stack);

float compute_disorder(t_stack *stack);

t_node  *remove_top(t_stack *s);
t_node  *remove_bottom(t_stack *s);

int pa(t_stack *stack_a, t_stack *stack_b);
int pb(t_stack *stack_a, t_stack *stack_b);
int sa(t_stack *stack_a);
int sb(t_stack *stack_b);
int swap_stack(t_stack *stack);
int ss(t_stack *stack_a, t_stack *stack_b);
int rotate(t_stack *stack);
int ra(t_stack *stack_a);
int rb(t_stack *stack_b);
int rr(t_stack *stack_a, t_stack *stack_b);
int rev_rotate(t_stack *stack);
int rra(t_stack *stack);
int rrb(t_stack *stack);
int rrr(t_stack *stack_a, t_stack *stack_b);

char    **ps_split(char *str, char sep);

long    ps_atol(char *str);

t_bool  check_if_valid(char *str);
t_bool  check_duplication(t_stack *stack);
t_bool  check_if_sorted(t_stack *stack);
t_bool  check_overflow(t_stack *stack);

size_t  find_min(t_stack *stack);
void    bring_min_to_top(t_stack *stack, ops *ops);
void    sort_two(t_stack *stack, ops *op);
void    sort_three(t_stack *stack, ops *op);

void adapt_selec_sort(t_stack *stack_a, t_stack *stack_b, ops *op);

// t_stack merge(t_stack a, t_stack b);
// t_stack merge_sort(t_stack stack);

void    print_bench(t_stack *s, ops *op);

#endif