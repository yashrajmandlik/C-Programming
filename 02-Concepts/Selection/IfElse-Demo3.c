#include<stdio.h>

void CheckAge(int Age)
{
    if (Age >= 18)
    {
        printf("Approved for Driving license.\n");
    }
    else
    {
        printf("Not allowed for driving license\n");
    }
}
int main()
{
    int Age = 0;

    printf("Enter Age : ");
    scanf("%d",&Age);

    CheckAge(Age);
    
    return 0;
}