/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 16:36:44 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/03/07 16:36:46 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void    ft_putchar(char c)
{
        write(1, &c, 1);
}

void    ft_print_square(int x, char firstcar, char midcar, char lastcar)
{
        int     digit;

        digit = 0;
        while (digit < x)
        {
                if (digit == 0)
                        ft_putchar(firstcar);
                else if (digit == x - 1)
                        ft_putchar(lastcar);
                else
                        ft_putchar(midcar);
                digit++;
        }
        ft_putchar('\n');
}

void    rush(int x, int y)
{
        int     digit;
        int     flag;

        digit = 0;
        flag = 0;
        if (x <= 0 || y <= 0)
                return ;
        while (digit < y)
        {
                if (digit == y - 1)
                {
                        ft_print_square(x, 'C', 'B', 'A');
                }
                else if (digit == 0)
                        ft_print_square(x, 'A', 'B', 'C');
                else
                        ft_print_square(x, 'B', 32, 'B');
                    digit ++;
        }
}

int main()
{
        rush(50, 50);
        return 0;
}
