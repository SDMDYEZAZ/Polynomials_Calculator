#ifndef POLY_H
#define POLY_H

#include <stddef.h>   /* NULL */

typedef struct Node
{
    int Coeff;
    int Exp;
    struct Node *Next;
} Node;

/* insert.c */
Node *New_Node(int Coeff, int Exp);
void Insert_Term(Node **Head, int Coeff, int Exp);
void Append_Term(Node **Head, Node **Tail, int Coeff, int Exp);

/* arithmetic.c */
Node *Add_Poly(Node *p1, Node *p2);
Node *Sub_Poly(Node *p1, Node *p2);
Node *Mul_Poly(Node *p1, Node *p2);
double Eval_Poly(Node *Head, double x);

/* free.c */
void Free_Poly(Node *Head);

/* print.c */
void Print_Poly(Node *Head);

/* read.c */
int Read_Int(const char *Prompt, int Minval);
Node *Read_Poly(const char *Name);

#endif
