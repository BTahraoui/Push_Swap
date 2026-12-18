/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:33:43 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/18 16:37:42 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*make_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (NULL);
	node->content = value;
	node->next = NULL;
	return (node);
}

t_node	*add_front(t_node *head, t_node *new)
{
	if (!new)
	{
		free_stack(head);
		return (NULL);
	}
		
	new->next = head;
	head = new;
	return (head);
}

void	free_stack(t_node *head)
{
	t_node *tmp;
	if (!head)
		return;
	while(head != NULL)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
}