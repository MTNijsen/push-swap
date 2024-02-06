/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   edge_sort.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/01/30 14:53:52 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/02/06 12:28:08 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack_a)
{
	if (stack_a->content[0] < stack_a->content[1] && \
		stack_a->content[0] < stack_a->content[2])
	{
		rotate_a(stack_a);
	}
	else if (stack_a->content[1] < stack_a->content[2])
		rrotate_a(stack_a);
	if (stack_a->content[0] > stack_a->content[1])
		swap_a(stack_a);
	rrotate_a(stack_a);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	unsigned long	i;

	while (stack_a->elements > 3)
	{
		i = 1;
		while (i < stack_a->elements \
			&& stack_a->content[0] < stack_a->content[i])
			i++;
		if (stack_a->elements == i)
			push_b(stack_a, stack_b);
		else if (stack_a->content[stack_a->elements] == 0 || \
			stack_a->content[stack_a->elements] == 1)
			rrotate_a(stack_a);
		else
			rotate_a(stack_a);
	}
	sort_three(stack_a);
	while (stack_b->elements > 0)
		push_a(stack_b, stack_a);
}
