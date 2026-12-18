/****************************************************/
/* File Name   : free.c                             */
/* Description : Releases dynamically allocated    */
/*               memory occupied by the polynomial.*/
/****************************************************/

#include <stdlib.h>
#include "poly.h"

/* Frees all nodes in the polynomial linked list */
void Free_Poly(Node *Head)
{
    while (Head)
    {
        Node *Temp = Head;
        Head = Head->Next;
        free(Temp);
    }
}
