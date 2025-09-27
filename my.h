/*
** EPITECH PROJECT, 2021
** my.h
** File description:
** my
*/

#ifndef _MY_H_
#define _MY_H_

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct cell_t
{
    int data;
    struct cell_t *next;
    struct cell_t *prev;
    struct cell_t *end;

}List, Cell;


struct op
{
    int fina;
    int finb;
};


char my_putchar(char c);
void my_putstr(char *str);
int my_strlen(char *str);
char *my_revstr(char *a);
char *get_inf_nbr(int w);
int my_putnbr(int n);
char *my_strcpy(char *eee);
int get_nbr(char *yes);

static Cell *createcell(int data);
List *emptylist(void);
int isemptylist(List *L);
void printlist(List *L);
List *freelist(List *L);
int getat(List *L, int pos);
int lenlist(List *L);
void setat(List *L, int pos, int data);
List *freeat(List *L, int pos);
List *addat(List *L, int data, int pos);
List *addend(int data, List *enda);



void sa(List **L);
void sb(List **L);
void sc(List **l_a, List **l_b);

void pa(List **l_a, List **l_b);
void pb(List **l_a, List **l_b, List **enda);

void ra(List **l_a, List **enda);
void rb(List **l_b, List **enda);
void rr(List **l_a, List **l_b, List **enda, List **endb);

void rra(List **l_a);
void rrb(List **l_b);
void rrr(List **l_a, List **l_b);

int tri_final(List *l_a);


#endif