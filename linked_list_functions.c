/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list_functions.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:33:43 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/19 13:18:24 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_node *head)
{
	t_node	*tmp;

	while (head != NULL)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
}

t_node	*make_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (NULL);
	node->content = value;
	node->prev = NULL;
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
	if (!head)
	{
		head = new;
		return (new);
	}
	new->next = head;
	head->prev = new;
	head = new;
	return (head);
}

t_node	*find_last(t_node *head)
{
	t_node	*curr;

	curr = NULL;
	if (!head)
		return (NULL);
	curr = head;
	while (curr->next != NULL)
		curr = curr->next;
	return (curr);
}

t_node	*add_back(t_node *head, t_node *new)
{
	t_node	*curr;

	if (!head)
		return (new);
	if (!new)
	{
		free_stack(head);
		return (NULL);
	}
	curr = find_last(head);
	curr->next = new;
	new->prev = curr;
	return (head);
}
