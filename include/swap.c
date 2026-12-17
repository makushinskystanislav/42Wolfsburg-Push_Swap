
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

void	sa(t_stack *a)
{
	swap(a);
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	swap(b);
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	swap(b);
	swap(a);
	write(1, "ss\n", 3);
}