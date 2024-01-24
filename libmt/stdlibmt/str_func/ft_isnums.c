/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_isnums.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/12/14 11:52:28 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/24 15:16:56 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	ft_isnums(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-')
		i++;
	while (str[i])
	{
		if (str[i] < 48 || str[i] > 57)
			return (0);
		i++;
	}
	return (1);
}

int	ft_isnums_spaces(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '-')
			i++;
		if (!(str[i] > 48 && str[i] < 57) && str[i] != ' ')
			return (0);
		i++;
	}
	return (1);
}
