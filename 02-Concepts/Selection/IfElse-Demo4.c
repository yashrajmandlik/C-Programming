#include<stdio.h>
#include<stdbool.h>

bool CheckAge(int Age)
{
    if (Age >= 18)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int Age = 0;
    bool Ret = false;

    printf("Enter Age : ");
    scanf("%d",&Age);

    Ret = CheckAge(Age);
    
    if (Ret == true)
    {
        printf("Approved for Driving license.\n");
    }
    else
    {
        printf("Not allowed for driving license\n");
    }
    
    return 0;
}