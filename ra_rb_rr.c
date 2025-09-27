/*
** EPITECH PROJECT, 2021
** rarbrr
** File description:
** rarbrr
*/

#include "my.h"

void ra(List **l_a, List **enda)
{
    int tmp;
    tmp = (*l_a)->data;
    *l_a = freeat(*l_a, 0);
    *enda = addend(tmp, *enda);
}

void rb(List **l_b, List **endb)
{
    int tmp;
    tmp = (*l_b)->data;
    *l_b = freeat(*l_b, 0);
    *endb = addend(tmp, *endb);
}

void rr(List **l_a, List **l_b, List **enda, List **endb)
{
    ra(l_a, enda);
    rb(l_b, endb);
}