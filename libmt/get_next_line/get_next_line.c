/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/11/01 22:01:37 by mnijsen       #+#    #+#                 */
/*   Updated: 2024/01/30 17:10:06 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*read_valid_line(char *hold[], int fd, \
			char buffer[], ssize_t bytes_read);
int		read_further(char *hold[], int fd, \
			char buffer[], ssize_t bytes_read);
ssize_t	read_larger(int fd, char *buffer);
char	*ft_strappend(char *s1, char *s2);

char	*get_next_line(int fd)
{
	static char			*hold[1024] = {0};
	char				*output;
	char				*buffer;

	if (fd == -1)
		free_hold(hold);
	if (fd < 0 || BUFFER_SIZE <= 0 || fd > 1024)
		return (NULL);
	if (read(fd, 0, 0) < 0)
		return (ft_bzero(hold[fd], 1), NULL);
	buffer = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	if (!buffer)
	{
		if (hold[fd])
			free(hold[fd]);
		hold[fd] = NULL;
		return (NULL);
	}
	output = read_valid_line(hold, fd, buffer, 0);
	free(buffer);
	if (output && !*output)
		return (free(output), NULL);
	return (output);
}

char	*read_valid_line(char *hold[], int fd, \
		char buffer[], ssize_t bytes_read)
{
	char	*output;
	char	*temp;
	int		output_len;

	output_len = read_further(hold, fd, buffer, bytes_read);
	if (output_len == -1)
		return (NULL);
	output = gnl_substr(hold[fd], 0, output_len);
	if (output && ft_strchr(output, '\n') != NULL)
	{
		temp = gnl_substr(hold[fd], output_len, 0);
		if (hold[fd])
			free (hold[fd]);
		hold[fd] = temp;
		if (!temp)
			return (free(output), NULL);
	}
	else
	{
		if (hold[fd])
			free (hold[fd]);
		hold[fd] = NULL;
	}
	return (output);
}

int	read_further(char *hold[], int fd, \
			char buffer[], ssize_t bytes_read)
{
	int		output_len;

	output_len = -1;
	while (output_len < 0)
	{
		ft_bzero(buffer, BUFFER_SIZE);
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read < 0)
			return (-1);
		hold[fd] = ft_strappend(hold[fd], buffer);
		if (hold[fd] == NULL)
			return (-1);
		if (ft_strchr(hold[fd], '\n') != NULL)
			output_len = (size_t)ft_strchr(hold[fd],
					'\n') - (size_t)hold[fd] + 1;
		else if (bytes_read == 0)
			output_len = ft_strlen(hold[fd]);
	}
	return (output_len);
}

char	*ft_strappend(char *s1, char *s2)
{
	char	*str;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s1 && s1[i++])
		;
	while (s2 && s2[j++])
		;
	if (i == 0 && j == 0)
		return (free(s1), NULL);
	str = (char *)ft_calloc(i + j + 1, sizeof(char));
	if (str == NULL)
		return (free(s1), NULL);
	i = 0;
	j = 0;
	while (s1 && s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2 && s2[j])
		str[i++] = s2[j++];
	return (free(s1), str);
}
// int main()
// {
// 	int fd = open("test1", O_RDONLY);

// 	char *line;
// 	int i = 0;
// 	line = get_next_line(fd);

// 	while (line)
// 	{
// 		printf("-- %s", line);
// 		if (line == NULL)
// 			printf("\n");
// 		free(line);
// 		line = get_next_line(fd);
// 	}

// }