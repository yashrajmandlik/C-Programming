#include<stdio.h>
#include<stdlib.h>

//  PROBLEMS ON STRING 

int main ()
{
    char Arr[50] = {'\0'};

    printf("Enter a String\n");
    scanf("%[^'\n']s",Arr);

    printf("Enter String is : %s \n",Arr);

    return EXIT_SUCCESS;
}
