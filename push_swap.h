/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:04:09 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/23 18:27:10 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_config
{
	int			*vals;
	int			size;
	int			mode;
	int			bench;
}				t_config;

char			**ps_split(char const *str, char sep);
void			*ps_free_all(char **arr, size_t size);
unsigned int	ps_count_words(char const *str, char sep);
int				ps_pars(char **input, t_config *data);
int				exit_error(void);

#endif
