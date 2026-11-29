#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main ()
{
    char Arr[50] = {'\0'};

    printf("Enter a String : \n");
    scanf("%[^'\n]s",Arr);

    Strrev(Arr);
    
    printf("Reverse string is : %s\n",Arr);

    return EXIT_SUCCESS;
}