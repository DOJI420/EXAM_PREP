/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 17:10:43 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/12/21 21:56:29 by yibn-yah         ###   ########.fr       */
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
	int count1;
	int count2;

	if (argc != 2)
	{
		ft_putchar('\n');
		return (0);
	}
	i = 0;
	while (argv[1][i] != '\0')
	{
		while (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
		{
			count1 = 65;
			while (count1 <= argv[1][i])
			{
				ft_putchar(argv[1][i]);
				count1++;
			}
			i++;
		}
		while (argv[1][i] >= 'a' && argv[1][i] <= 'z')
		{
			count2 = 97;
			while (count2 <= argv[1][i])
			{
				ft_putchar(argv[1][i]);
				count2++;
			}
			i++;
		}
	}
	return (0);
}