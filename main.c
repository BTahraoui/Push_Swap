#include "push_swap.h"
#include <stdio.h>

int	main(void)
{
	t_node *head = NULL;
	t_node *curr = NULL;

	t_node *node1 = make_node(15);
	t_node *node2 = make_node(13);
	t_node *node3 = make_node(16);

	curr = add_front(head, node1);
	curr = add_front(curr, node2);
	curr = add_front(curr, node3);
	t_node *brr = curr;
	while (brr != NULL)
	{
		t_node *x;
		x = brr;
		printf("%d\n", x->content);
		brr = brr->next;
		free(x);
		
	}
	return (0);
}