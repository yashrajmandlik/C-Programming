#include<stdio.h>

int Addition(int no1, int no2)
{
    int Result = 0;
    Result = no1 + no2;         //BUISNESS LOGIC
    
    return Result;
}
    
int main()
{

    int value1 = 0,value2 = 0,ans = 0;

    printf("Enter first no :\n");
    scanf("%d",&value1);

    printf("Enter Second number : \n");
    scanf("%d",&value2);

    ans = Addition (value1 , value2);

    printf("Additio is : %d\n",ans);
    return 0;
}