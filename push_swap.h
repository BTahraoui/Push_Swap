/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:31:09 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/19 14:25:11 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				content;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

t_node				*make_node(int value);
t_node				*add_front(t_node *head, t_node *new);
t_node				*find_last(t_node *head);
t_node				*add_back(t_node *head, t_node *new);
void				free_stack(t_node *head);

#endif