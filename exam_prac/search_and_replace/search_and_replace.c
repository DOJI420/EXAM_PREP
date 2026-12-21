/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:36:37 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/21 22:51:30 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc != 4)
	{
		ft_putchar('\n');
		return (0);
	}
	if (argv[2][1] != '\0' || argv[2][1] != '\0')
	{
		ft_putchar('\n');
		return (0);
	}
	i = 0;
	while (argv[1][i] != '\0')
	{
		if (argv[1][i] == argv[2][0])
		{
			ft_putchar(argv[3][0]);
			i++;
		}
		else
			ft_putchar(argv[1][i++]);
	}
	return (0);
}
