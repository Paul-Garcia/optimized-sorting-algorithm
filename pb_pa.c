/*
** EPITECH PROJECT, 2021
** pa_pb
** File description:
** pa_pb.c
*/

#include "my.h"

void pa(List **l_a, List **l_b)
{
    int tmp;
    tmp = (*l_b)->data;
    *l_a = addat(*l_a, tmp, 0);
    *l_b = freeat(*l_b, 0);
}

void pb(List **l_a, List **l_b, List **enda)
{
    int tmp;
    tmp = (*l_a)->data;
    *l_b = addat(*l_b, tmp, 0);
    if (lenlist(*l_b) == 1)
        *enda = *l_b;
    *l_a = freeat(*l_a, 0);
}