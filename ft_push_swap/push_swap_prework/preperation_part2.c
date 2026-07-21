/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   preperation_part2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 19:53:27 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/09 15:57:32 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

/*
Forces all the air (-1) down to the bottom so other operatons work better as inteded
1 look through stack_a untill we find a -1
2 update j to that position, we will use j to move it down
3 swap the value we are on with the next value
4 keep doing that aslong as the next value is a valid number (not -1)
  or for as long as we dont reach the bottom of the array
5 i, never changed so we can continue looking through the array for more -1's

*/
void air_to_bottom_stack_a(t_arrays *arr, t_infoint *ints)
{
    int i; 
    int j; 
    int tmp;

    i = 0;
    while (i < ints->size_a)
    {
        if (arr->stack_a[i] == -1)
        {
            j = i;
            while (j + 1 < ints->inp_count && arr->stack_a[j + 1] != -1)
            {
                tmp = arr->stack_a[j];
                arr->stack_a[j] = arr->stack_a[j + 1];
                arr->stack_a[j + 1] = tmp;
                j++;
            }
        }
        i++;
    }
}


void air_to_bottom_stack_b(t_arrays *arr, t_infoint *ints)
{
    int i; 
    int j; 
    int tmp;

    i = 0;
    while (i < ints->size_b)
    {
        if (arr->stack_b[i] == -1)
        {
            j = i;
            while (j + 1 < ints->inp_count && arr->stack_b[j + 1] != -1)
            {
                tmp = arr->stack_b[j];
                arr->stack_b[j] = arr->stack_b[j + 1];
                arr->stack_b[j + 1] = tmp;
                j++;
            }
        }
        i++;
    }
}



/*
Updates the value of size_a

looks through the input
If it doesnt find air (-1), it adds +1 to size_a
Otherwise we keep incrementing

Also returns size_a aswell as update it
*/
int update_size_a(t_arrays *arr, int inpcnt)
{
    int i;
    int size_a;

    i = 0;
    size_a = 0;
    while(i < inpcnt)
    {
        if(arr->stack_a[i] != -1)
            size_a++;
        i++;
    }
    return(size_a);
}
/*
Updates the value of size_b

looks through the input
If it doesnt find air (-1), it adds +1 to size_b
Otherwise we keep incrementing

Also returns size_b aswell as update it
*/
int update_size_b(t_arrays *arr, int inpcnt)
{
    int i;
    int size_b;

    i = 0;
    size_b = 0;
    while(i < inpcnt)
    {
        if(arr->stack_b[i] != -1)
            size_b++;
        i++;
    }
    return(size_b);
}


/*
creates a log of every operations

1   ra      rotate stack_a upwards
2   rra     rotate stack_a downwards
3   rb      rotate stack_b upwards
4   rb      rotate stack_b downwards

*/
void op_log(t_arrays *arr, t_infoint *ints)
{
    int max_ops;
    int i;

    ints->next_log = 0;
    i = 0;
    max_ops = 10000;
    arr->log = malloc(sizeof(int) * max_ops);
    while(i != max_ops)
    {
        arr->log[i] = 0;
        i++;
    }

}


