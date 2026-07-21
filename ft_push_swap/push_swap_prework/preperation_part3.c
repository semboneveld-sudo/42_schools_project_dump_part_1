/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   preperation_part3.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 17:13:10 by sbonevel          #+#    #+#             */
/*   Updated: 2026/01/13 15:20:34 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int are_we_there_yet(t_arrays *arr, t_infoint *ints)
{
    int i;

    i =0;
    if(ints->size_a != ints->inp_count)
        return(0);
    while(i < ints->size_a)
        {
            if(arr->stack_a[i] == arr->solved[i])
                i++;
            else
                return(0);
        }
    return(1);
}

int send_no_keeps(t_arrays *arr, t_infoint *ints)
{
    int i;

    i =0;
    while(i < ints->size_a)
        {
            if(arr->keep[i] == 1)
                i++;
            else
                return(0);
        }
    return(1);
}

