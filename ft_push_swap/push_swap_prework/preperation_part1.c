/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   preperation_part1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:48:57 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/13 16:48:07 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*
1   pretty undertandable here we make the shit, malloc that shit
2   check if malloc fails ofc
3   fill stack_a with the integers that we get from ft_atoi that gets
    the characters from argv, the string of each command argument
4   fill stack_b with air -1
*/

void make_stacks(int inpcnt, char **argv, t_arrays *arr)
{
    int i;

    i = 0;
    arr->stack_a = malloc(sizeof(int) * inpcnt);
    arr->stack_b = malloc(sizeof(int) * inpcnt);
    arr->solved = malloc(sizeof(int) * inpcnt);

    if(!arr->stack_a || !arr->stack_b || !arr->solved)
    {
        write(2, "Malloc Failure in 'make_stacks'\n", 32);
        exit(EXIT_FAILURE);
    }

    while(i < inpcnt)
    {
        arr->stack_a[i]  = ft_atoi(argv[i + 1]);
        i++;
    }

    i = 0;
    while(i < inpcnt)
    {
        arr->stack_b[i] = -1;
        i++;
    }
}

/*
we make the solved array here

we use insertion-sorting

we need to look up wtf this is lowkey
1   we copy stack_a into our solved array

*/
void make_solved(int inpcnt, t_arrays *arr)
{
    int i;
    int check_i;
    int cmp_i;
    int check_value;

    i=0;
    while (i < inpcnt)
    {
        arr->solved[i] = arr->stack_a[i];
        i++;
    }

    check_i = 1;
    while (check_i < inpcnt)
    {
        check_value = arr->solved[check_i];
        cmp_i = check_i - 1;
        while (cmp_i >= 0 && arr->solved[cmp_i] > check_value)
        {
            arr->solved[cmp_i + 1] = arr->solved[cmp_i];
            cmp_i--;
        }
        arr->solved[cmp_i + 1] = check_value;
        check_i++;
    }
}



/*
This is where we make the move_database (move_db)

we just look for the difference between the starting state of stack-a and the 
finished state of solved
1   malloc that shit
2   value becomes the current int we look at from stack_a
3   we increment until we find the same value from stack_a, in solved
4   in the move_db we save the index difference (solved_index - stack_a_index)
5   we reset j (solved_index), and increment i (stack_a_index & move_db_index)
*/
void compute_moves(int inpcnt, t_arrays *arr)
{
    int i;
    int j;
    int value;

    i = 0;
    j = 0;
    arr->move_db = malloc(sizeof(int) * inpcnt);
    if (!arr->move_db)
    {
    write(2, "Malloc Failure in 'compute_moves'\n", 35);
    exit(EXIT_FAILURE);
    }

    while(i < inpcnt)
    {
        value = arr->stack_a[i];
        while(j < inpcnt)
        {
            if(arr->solved[j] == value)
                break;
            j++;
        }
        arr->move_db[i] = j - i;
        j = 0;
        i++;
    }
}

int find_cheapest(t_arrays *arr, t_infoint *ints)
{
    int i;
    int cheapest_index;
    int value;
    int move_value;

    i = 0;
    cheapest_index = 0;
    value = 2147483647;
    while (i < ints->size_a)
    {
        if(arr->keep[i] == 0)
        {
            move_value = arr->move_db[i];
            if (move_value < 0)
                move_value = -move_value;

            if (move_value < value)
            {
                value = move_value;
                cheapest_index = i;
            }
        }
        i++;
    }
    return cheapest_index;
}

/*
We change stack_a to use 0 to [inp_count] instead of inp values
1. We look through stack_a
2. Whenever the number stack_a is the same as stack in solved
we change the value at that location stack_a to j
3. We increase j and look thorugh the second highest number in solved
4. At the end we change solved to 0, 1, 2, 3 ... to [inp_count]

*/
void change_stack_a(t_arrays *arr, t_infoint *ints)
{
    int i;
    int j;

    i = 0;
    while (i < ints->inp_count)
    {
        j = 0;
        while (j < ints->inp_count)
        {
            if (arr->stack_a[i] == arr->solved[j])
            {
                arr->stack_a[i] = j;
                break;
            }
            j++;
        }
        i++;
    }
    i = 0;
    while(i != ints->inp_count)
    {
        arr->solved[i] = i;
        i++;
    }
}







