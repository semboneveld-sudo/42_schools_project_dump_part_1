/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_moves.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 15:13:14 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/13 16:20:05 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pb(t_arrays *arr, t_infoint *ints)
{
    int i;
    int tmp;


    i = 0;
    tmp = arr->stack_a[0];
    while (i < ints->size_a - 1)
    {
        arr->stack_a[i] = arr->stack_a[i + 1];
        arr->keep[i] = arr->keep[i + 1];
        i++;
    }
    arr->stack_a[ints->size_a - 1] = -1;
    arr->keep[ints->size_a - 1] = 0;
    i = ints->size_b;
    while (i > 0)
    {
        arr->stack_b[i] = arr->stack_b[i - 1];
        i--;
    }
    arr->stack_b[0] = tmp;
    ints->size_a--;
    ints->size_b++;
    arr->log[ints->next_log++] = 5;
}

void pa(t_arrays *arr, t_infoint *ints)
{
    int i;
    int tmp;

    i = 0;
    tmp = arr->stack_b[0];
    while (i < ints->size_b - 1)
    {
        arr->stack_b[i] = arr->stack_b[i + 1];
        i++;
    }
    arr->stack_b[ints->size_b - 1] = -1;
    i = ints->size_a - 1;
    while (i > 0)
    {
        arr->stack_a[i] = arr->stack_a[i - 1];
        arr->keep[i] = arr->keep[i - 1];
        i--;
    }
    arr->keep[0] = 0;
    arr->stack_a[0] = tmp;
    ints->size_b--;
    ints->size_a++;
    arr->log[ints->next_log++] = 6;
}

