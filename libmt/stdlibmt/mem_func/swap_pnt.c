/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   swap_pnt.c                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/09 11:19:20 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/12/09 11:24:12 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void swap_pnt(void **pointer_1, void **pointer_2)
{
	void	*temp;

	temp = *pointer_1;
	*pointer_1 = *pointer_2;
	*pointer_2 = temp;
}
