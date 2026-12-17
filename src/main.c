/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thinot.mandresi@gmail.com                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:41:08 by thinotmandres     #+#    #+#             */
/*   Updated: 2026/12/17 11:53:40 by thinotmandres    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

#define FD_STDIN 0
#define FD_STDOUT 1
#define FD_STDERR 2

void	ft_putstr_fd(int fd, char *s);
int		ft_scan(char *buf, int size);
int		ft_strcmp(char *s1, char *s2);

int	main(void)
{
	char	buf[1024];
	int		len;

	while (1)
	{
		ft_putstr_fd(FD_STDOUT, ">>> ");
		len = ft_scan(buf, sizeof(buf));
		if (len < 0)
		{
			ft_putstr_fd(FD_STDERR, "Error while reading input\n");
			return (1);
		}
		if (len == 0)
			break ;
		if (ft_strcmp(buf, "exit") == 0)
			break ;
		ft_putstr_fd(FD_STDOUT, buf);
		ft_putstr_fd(FD_STDOUT, "\n");
	}
	return (0);
}

void	ft_putstr_fd(int fd, char *s)
{
	while (*s)
		write(fd, s++, 1);
}

int	ft_scan(char *buf, int size)
{
	ssize_t	n;

	if (size <= 0)
		return (-1);
	n = read(FD_STDIN, buf, size - 1);
	if (n < 0)
	{
		buf[0] = '\0';
		return (-1);
	}
	buf[n] = '\0';
	if (n > 0 && buf[n - 1] == '\n')
		buf[n - 1] = '\0';
	return (n);
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}
