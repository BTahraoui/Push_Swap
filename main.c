#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	t_node *head = NULL;
	int *arr[5];
	t_node *node[5];
	size_t i = 0;

	while (i < 5)
	{
		arr[i] = malloc(sizeof(int));
		if (!arr[i])
			return (1);
		*(arr[i]) = (int)i;
		node[i] = make_node(*(arr[i]));
		i++;
	}
	node[0]->content = 5;
	i = 0;
	while (i < 5)
	{
		head = add_front(head, node[i]);
		i++;
	}
	i = 0;
	t_node *curr = head;
	while (curr != NULL)
	{
		printf("node[%zu]: %d\n", i, curr->content);
		i++;
		curr = curr->next;
		
	}

	t_node *x = find_last(head);
	printf("%d\n", x->content);
	i = 0;
	while (i < 5)
	{
		free(node[i]);
		free(arr[i]);
		i++;
	}	
	return (0);
}