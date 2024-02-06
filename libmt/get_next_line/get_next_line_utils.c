/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_utils.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/01 22:02:27 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 17:05:03 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*gnl_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;
	size_t	j;

	if (len == 0)
		len = ft_strlen(s);
	substr = (char *)ft_calloc(len + 1, sizeof(char));
	if (substr == NULL)
		return (NULL);
	i = start;
	j = 0;
	while (s[i] && j < len)
	{
		substr[j] = s[i];
		i++;
		j++;
	}
	return (substr);
}

void	free_hold(char *hold[])
{
	int	i;

	i = -1;
	while (++i < 1024)
	{
		if (hold[i])
			free(hold[i]);
		hold[i] = NULL;
	}
}
