/****************************************************/
/* File Name   : arithmetic.c                       */
/* Description : Polynomial arithmetic operations   */
/*               including addition, subtraction,  */
/*               multiplication and evaluation.    */
/****************************************************/

#include <math.h>
#include <stdlib.h>
#include "poly.h"

/* Performs addition of two polynomials */
Node *Add_Poly(Node *p1, Node *p2)
{
    Node *Result = NULL;
    Node *Tail = NULL;

    while (p1 && p2)
    {
        if (p1->Exp > p2->Exp)
        {
            Append_Term(&Result, &Tail, p1->Coeff, p1->Exp);
            p1 = p1->Next;
        }
        else if (p1->Exp < p2->Exp)
        {
            Append_Term(&Result, &Tail, p2->Coeff, p2->Exp);
            p2 = p2->Next;
        }
        else
        {
            Append_Term(&Result, &Tail, p1->Coeff + p2->Coeff, p1->Exp);
            p1 = p1->Next;
            p2 = p2->Next;
        }
    }

    /* Appends remaining terms */
    while (p1)
    {
        Append_Term(&Result, &Tail, p1->Coeff, p1->Exp);
        p1 = p1->Next;
    }

    while (p2)
    {
        Append_Term(&Result, &Tail, p2->Coeff, p2->Exp);
        p2 = p2->Next;
    }

    return Result;
}

/* Performs subtraction of two polynomials */
Node *Sub_Poly(Node *p1, Node *p2)
{
    Node *Neg = NULL;
    Node *Tail = NULL;
    Node *Var;

    /* Negates the coefficients of the second polynomial */
    for (Var = p2; Var; Var = Var->Next)
        Append_Term(&Neg, &Tail, -Var->Coeff, Var->Exp);

    /* Adds the first polynomial to the negated polynomial */
    Node *Result = Add_Poly(p1, Neg);

    Free_Poly(Neg);
    return Result;
}

/* Performs multiplication of two polynomials */
Node *Mul_Poly(Node *p1, Node *p2)
{
    Node *Result = NULL;
    Node *a, *b;

    /* Multiplies each term of the first polynomial with the second */
    for (a = p1; a; a = a->Next)
        for (b = p2; b; b = b->Next)
            Insert_Term(&Result, a->Coeff * b->Coeff, a->Exp + b->Exp);

    return Result;
}

/* Evaluates a polynomial for the given value of x */
double Eval_Poly(Node *Head, double x)
{
    double Sum = 0.0;
    Node *c;

    /* Calculates the sum of all polynomial terms */
    for (c = Head; c; c = c->Next)
    {
        if (x == 0.0 && c->Exp < 0)
            return NAN;  /* Handles undefined negative powers at zero */

        Sum += c->Coeff * pow(x, c->Exp);
    }

    return Sum;
}
