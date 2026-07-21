/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_lis.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 16:44:55 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/12 21:13:49 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
Initializing the lis sequence yk
1. We malloc all that shit and make it the size of _size_a
2. We malloc chekc ofc ofc
3. We fill each array:


*/
void open_the_lis_eyes(t_arrays *arr, t_infoint *ints)
{
    int i;
    int lis_end;

    i = 0;
    lis_end = 0;
    arr->lis_len  = malloc(sizeof(int) * ints->size_a);
    arr->lis_prev = malloc(sizeof(int) * ints->size_a);
    arr->keep     = malloc(sizeof(int) * ints->size_a);
    if(!arr->lis_len || !arr->lis_prev || !arr->keep)
    {
    write(2, "Malloc Failure in 'open_the_lis_eyes'\n", 35);
    exit(EXIT_FAILURE);
    }

    while (i < ints->size_a)
        {
        arr->lis_len[i] = 1;
        arr->lis_prev[i] = -1;
        arr->keep[i] = 0;
        i++;
        }
    compute_lis(arr, ints);
    lis_end = find_lis_end(arr, ints);
    mark_lis(arr, lis_end);

}

/*
study this shit gng
*/
void compute_lis(t_arrays *arr, t_infoint *ints)
{
    int i;
    int j;

    i = 0;
    j = 0;
    while (i < ints->size_a)
    {
        j = 0;
        while (j < i)
        {
            if (arr->stack_a[j] < arr->stack_a[i]
                && arr->lis_len[j] + 1 > arr->lis_len[i])
            {
                arr->lis_len[i] = arr->lis_len[j] + 1;
                arr->lis_prev[i] = j;
            }
            j++;  
        }
        i++;
    }
}
int find_lis_end(t_arrays *arr, t_infoint *ints)
{
    int i;
    int max_len;
    int max_idx;

    max_len = 0;
    max_idx = 0;
    i = 0;
    while(i < ints->size_a)
    {
        if (arr->lis_len[i] > max_len)
        {
            max_len = arr->lis_len[i];
            max_idx = i;
        }
        i++;
    }
    ints->best_lis_len = max_len;
    return (max_idx);
}

void mark_lis(t_arrays *arr, int lis_end)
{
    int guard;

    guard = 0;
    while (lis_end != -1)
    {
        if (guard > 10000)
        {
            printf("INFINITE LOOP in mark_lis\n");
            exit(1);
        }
        arr->keep[lis_end] = 1;
        lis_end = arr->lis_prev[lis_end];
        guard++;
    }
}


