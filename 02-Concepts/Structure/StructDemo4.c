#include <stdio.h>

struct Demo
{
    int i;
    char ch;
    float f;

};


int main()
{
    struct Demo dobj1;
    struct Demo dobj2;

    struct Demo *dp = NULL;

    dp = &dobj2;

    // Indirect Accessing Operator
    dobj1.i=11;
    dobj1.ch='A';
    dobj1.f=90.99f;

    // Direct Accessing Operator
    dp -> i = 21;
    dp->ch = 'B';
    dp->f = 3.14f;


    printf("%d\n", dobj1.i);
    printf("%d\n", dp->i);



    return 0;
}