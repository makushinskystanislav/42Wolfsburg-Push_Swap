
#include "push_swap.h"

void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;
	
	if (stack->size < 2)
		return ;
	first = stack->first;
	second = first->next;
	third = second->next;
	first->next = third;
	first->prev = second;
	second->prev = NULL;
	second->next = first;
	stack->first = second;
	if (third != NULL)
		third->prev = first;
	else
		stack->last = first;
}