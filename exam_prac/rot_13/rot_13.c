/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 21:45:09 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/21 22:25:34 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i;
	int count;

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
		count = 0;
		if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
		{
			if ((argv[1][i] + 13) > 'z')
			{
				count = (argv[1][i] + 12) - 'z';
				ft_putchar('a' + count);
			}
			else
				ft_putchar(argv[1][i] + 13);
		}
		else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
		{
			
			if ((argv[1][i] + 13) > 'Z')
			{
				count = (argv[1][i] + 12) - 'Z';
				ft_putchar('A' + count);
			}
			else
				ft_putchar(argv[1][i] + 13);
		}
		else
			ft_putchar(argv[1][i]);
		i++;
	}
}