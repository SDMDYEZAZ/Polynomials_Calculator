/*****************************************************/
/* File Name    : insert.c                           */
/* Description  : Polynomial term insertion and     */
/*                node creation operations.         */
/* Functions    : New_Node, Insert_Term, Append_Term */
/*****************************************************/

#include <stdio.h>
#include <stdlib.h>
#include "poly.h"

/* Allocates and initializes a new polynomial node */
Node *New_Node(int Coeff, int Exp)
{
    Node *N = (Node *)malloc(sizeof(Node));

    if (N == NULL)
    {
        printf("Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }

    N->Coeff = Coeff;
    N->Exp = Exp;
    N->Next = NULL;

    return N;
}

/* Inserts a term in descending exponent order */
void Insert_Term(Node **Head, int Coeff, int Exp)
{
    if (Coeff == 0)
        return;

    Node *Prev = NULL;
    Node *Cur = *Head;

    /* Finds the appropriate insertion position */
    while (Cur && Cur->Exp > Exp)
    {
        Prev = Cur;
        Cur = Cur->Next;
    }

    /* Combines terms with identical exponents */
    if (Cur && Cur->Exp == Exp)
    {
        Cur->Coeff += Coeff;
        if (Cur->Coeff == 0)
        {
            if (Prev)
                Prev->Next = Cur->Next;
            else
                *Head = Cur->Next;
            free(Cur);
        }
        return;
    }

    /* Creates and links a new node */
    Node *N = New_Node(Coeff, Exp);
    N->Next = Cur;

    if (Prev)
        Prev->Next = N;
    else
        *Head = N;
}

/* Appends a term at the end of the polynomial list */
void Append_Term(Node **Head, Node **Tail, int Coeff, int Exp)
{
    if (Coeff == 0)
        return;

    Node *N = New_Node(Coeff, Exp);
    if (*Tail)
        (*Tail)->Next = N;
    else
        *Head = N;
    *Tail = N;
}
