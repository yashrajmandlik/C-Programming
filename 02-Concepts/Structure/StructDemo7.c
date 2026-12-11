#include <stdio.h>

#pragma pack(1)
struct Demo
{
    int no;
    int arr[3];
};


int main()
{
    struct Demo dobj;

    
    printf("%d\n", sizeof(dobj));

    dobj.arr[0]= 11;
    dobj.no  = 10;
    dobj.arr[1]=21;
    dobj.arr[2]=51;

    printf("%d", dobj.arr[1]);

    return 0;
}
