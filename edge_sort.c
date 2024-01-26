// rotate till 1 first if sorted done
// rotate one then swap, reverse rotate
#include "push_swap.h"

void	sort_three(t_stack *stack_a)
{
	if (stack_a->content[0] < stack_a->content[1] && \
		stack_a->content[0] < stack_a->content[2]) //check if index 0 is lowest number
	{
		rotate_a(stack_a);
	}
	else if (stack_a->content[1] < stack_a->content[2]) //since index 0 is not lowest this only happens if index 2 is lowest
		rrotate_a(stack_a);
	if (stack_a->content[0] > stack_a->content[1])
		swap_a(stack_a);
	rrotate_a(stack_a);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	unsigned long	i;

	while(stack_a->elements > 3)
	{
		i = 1;
		while (stack_a->content[0] < stack_a->content[i] && i < stack_a->elements)
			i++;
		if (stack_a->elements == i)
			push_b(stack_a, stack_b);
		else
			rotate_a(stack_a);
	}
	sort_three(stack_a);
	while(stack_b->elements > 0)
		push_a(stack_b, stack_a);
}
