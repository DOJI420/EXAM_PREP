/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 22:27:28 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/21 22:35:38 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int	i;

	if (argc != 2)
	{
		ft_putchar('\n');
		return (0);
	}
	if (argv[1][0] == '\0')
	{
		ft_putchar('\n');
		return (0);
	}
	i = 0;
	while (argv[1][i] != '\0')
	{
		if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
		{
			if (argv[1][i] == 'z')
				ft_putchar('a');
			else
				ft_putchar(argv[1][i] + 1);
		}
		else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
		{
			if (argv[1][i] == 'Z')
				ft_putchar('A');
			else
				ft_putchar(argv[1][i] + 1);
		}
		else
			ft_putchar(argv[1][i]);
		i++;
	}
}