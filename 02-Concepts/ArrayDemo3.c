#include <stdio.h>
int main()
{
    int arr[4] = {10,20,30,40};
    printf ("%d\n",sizeof(arr));                  //100
    printf("%d\n",sizeof(arr[2]));                 //100
    printf("%d\n",arr[2]);                //104
   
    return 0;
}