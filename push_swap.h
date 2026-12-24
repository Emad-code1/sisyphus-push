/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:04:09 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/24 12:36:37 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# define NONE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4

typedef struct s_vals
{
	struct s_node	*prev;
	struct s_node	*next;
	int				value;
	size_t			index;
}					t_vals;

typedef struct s_config
{
	t_vals			*list;
	int				strategy;
	int				bench;
}					t_config;

char				**ps_split(char const *str, char sep);
void				*ps_free_all(char **arr, size_t size);
unsigned int		ps_count_words(char const *str, char sep);
int					ps_pars(char **input, t_config *data);
int					exit_error(void);
int					ps_strcmp(char *str1, char *str2);
int					ps_isdigit(char chr);

#endif
