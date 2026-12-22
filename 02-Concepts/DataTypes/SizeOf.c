#include<stdio.h>

int main() 
{
    char ch = 'A';
    int i = 11;
    float no = 3.14f;
    double d = 90.785634;

    printf("%c\n",sizeof(ch));
    printf("%d\n",sizeof(i));
    printf("%f\n",sizeof(no));
    printf("%lf\n",sizeof(d));

    return 0;
}
