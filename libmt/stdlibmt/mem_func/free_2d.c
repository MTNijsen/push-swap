/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   free_2d.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/01/30 15:04:24 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 16:04:10 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	free_2d(void **pnt)
{
	int	i;

	i = -1;
	if (!pnt)
		return ;
	while (pnt[++i] != NULL)
		free(pnt[i]);
	free(pnt);
}
