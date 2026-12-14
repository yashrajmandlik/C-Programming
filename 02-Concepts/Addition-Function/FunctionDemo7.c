#include<stdio.h>

int Addition(int no1, int no2, int no3)
{
    int Result = 0;
    Result = no1 + no2 + no3;         //BUISNESS LOGIC

    return Result;
}

int main()
{

    int value1 = 0,value2 = 0,value3=0,ans = 0;

    printf("Enter first no :\n");
    scanf("%d",&value1);

    printf("Enter Second number : \n");
    scanf("%d",&value2);
   
    printf("Enter third number : \n");
    scanf("%d",&value3);

    ans = Addition (value1 , value2, value3);

    printf("Additio of three numbers is : %d\n",ans);
    return 0;
}