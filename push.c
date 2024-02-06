/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 12:45:07 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 17:16:44 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_a(t_stack *stack_src, t_stack *stack_dest)
{
	write(1, "pa\n", 3);
	push_num(stack_src, stack_dest);
}

void	push_b(t_stack *stack_src, t_stack *stack_dest)
{
	write(1, "pb\n", 3);
	push_num(stack_src, stack_dest);
}

void	push_num(t_stack *stack_src, t_stack *stack_dest)
{
	unsigned long	i;

	if (!stack_src || !stack_dest || stack_src->elements < 0)
		return ;
	stack_src->elements--;
	stack_dest->content[stack_dest->elements] = stack_src->content[0];
	stack_dest->elements++;
	rrotate_one(stack_dest);
	i = 0;
	while (i < stack_src->elements)
	{
		stack_src->content[i] = stack_src->content[i +1];
		i++;
	}
}
