/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_conspace.c                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/01/25 19:56:52 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/25 19:57:22 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	ft_conspace(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == ' ')
			return (1);
		i++;
	}
	return (0);
}
