/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rostring.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 22:47:06 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/22 23:29:02 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	int		i;
	int		j;
	char	*s;

	if (argc < 2)
	{
		ft_putchar('\n');
		return (0);
	}
	i = 0;
	while (argv[1][i] == ' ' || argv[1][i] == '\t')
		i++;
	j = i;
	while (argv[1][j] != ' ' && argv[1][j] != '\t' && argv[1][j] != '\0')
		j++;
	s = malloc(j - i + 1);
	if (!s)
		return (0);
	j = 0;
	while (argv[1][i] != ' ' && argv[1][i] != '\t' && argv[1][i] != '\0')
	{
		s[j] = argv[1][i];
		i++;
		j++;
	}
	s[j] = '\0';
	while (argv[1][i] == ' ' || argv[1][i] == '\t')
		i++;
	j = 0;
	while (argv[1][i] != '\0')
	{
		if (argv[1][i] != ' ' && argv[1][i] != '\t')
		{
			ft_putchar(argv[1][i]);
			i++;
			j = 1;
		}
		else if (argv[1][i] == ' ' || argv[1][i] == '\t')
		{
			while (argv[1][i] == ' ' || argv[1][i] == '\t')
				i++;
			if (argv[1][i] != '\0')
				ft_putchar(' ');
		}
	}
	if (j == 1)
		ft_putchar(' ');
	ft_putstr(s);
	free(s);
	ft_putchar('\n');
	return (0);
}
