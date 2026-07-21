/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_moves.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 14:36:51 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/12 20:31:18 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*


The following algorithm is kinda shit for larger amount of int's
####################################################
every move needs to be applicable in a while loop
here is the algorithm idea

make an array for every move (11)
    -   need to make one for b stack aswell since the b stacks
        will be different for each one
    -   basicly 11 different puzzle setups
apply a single unique move to every array
    -   so like first array would get sa (swap a)
        second one would be (swap b)
check with a function which is the most correct/solved
    -   probably using the average move_db value or something
    -   also with solved cuh
    !!! this might not work, if it doesnt we remember the best solve-score
        so we can always fall back on that
        *Read Upgrade B
change all 11 arrays to that array setup
    -   this is gonna be slow as shit
update the size_a & size_b

UPGRAGE B
    -   Make an array that remembers the highest solve-score
    -   Figure out when going back to that sole score is a good idea
    -   Allow the backtracking
##########################################################

We need to move all the shit that isnt list
*/



/*
** ra — rotate stack A upwards
**
** Definition (push_swap):
**   The first element of stack A becomes the last one.
**
** Visual:
**   before: [a0 a1 a2 a3 a4]
**   after:  [a1 a2 a3 a4 a0]
**
** Notes:
** - Only indices [0 .. size_a - 1] are part of the stack
** - size_a does NOT change
** - stack_a and keep are parallel identity arrays, so both rotate
** - No derived data (move_db, lis, etc.) is touched here
*/
void ra(t_arrays *arr, t_infoint *ints)
{
    int stack_a_tmp;
    int keep_tmp;
    int i;

    i = 0;
    stack_a_tmp = arr->stack_a[0];
    keep_tmp = arr->keep[0];
    while (i < ints->size_a - 1)
    {
        arr->stack_a[i] = arr->stack_a[i + 1];
        arr->keep[i] = arr->keep[i + 1];
        i++;
    }
    arr->stack_a[ints->size_a - 1] = stack_a_tmp;
    arr->keep[ints->size_a - 1] = keep_tmp;
    arr->log[ints->next_log++] = 1;
}


/*
** rra — reverse rotate stack A downwards
**
** Definition (push_swap):
**   The last element of stack A becomes the first one.
**
** Visual:
**   before: [a0 a1 a2 a3 a4]
**   after:  [a4 a0 a1 a2 a3]
**
** Notes:
** - Only indices [0 .. size_a - 1] are part of the stack
** - size_a does NOT change
** - stack_a and keep are parallel identity arrays, so both rotate
** - No derived data (move_db, lis, etc.) is touched here
*/
void rra(t_arrays *arr, t_infoint *ints)
{
    int stack_a_tmp;
    int keep_tmp;
    int i;

    stack_a_tmp = arr->stack_a[ints->size_a - 1];
    keep_tmp = arr->keep[ints->size_a - 1];
    i = ints->size_a - 1;
    while (i > 0)
    {
        arr->stack_a[i] = arr->stack_a[i - 1];
        arr->keep[i] = arr->keep[i - 1];
        i--;
    }
    arr->stack_a[0] = stack_a_tmp;
    arr->keep[0] = keep_tmp;


    arr->log[ints->next_log++] = 2;
}

void rb(t_arrays *arr, t_infoint *ints)
{
    int tmp;
    int i;

    i = 0;
    tmp = arr->stack_b[0];
    while (i < ints->size_b - 1)
    {
        arr->stack_b[i] = arr->stack_b[i + 1];
        i++;
    }
    arr->stack_b[ints->size_b - 1] = tmp;
    arr->log[ints->next_log++] = 3;
}

void rrb(t_arrays *arr, t_infoint *ints)
{
    int tmp;
    int i;

    tmp = arr->stack_b[ints->size_b - 1];
    i = ints->size_b - 1;
    while (i > 0)
    {
        arr->stack_b[i] = arr->stack_b[i - 1];
        i--;
    }
    arr->stack_b[0] = tmp;
    arr->log[ints->next_log++] = 4;
}

