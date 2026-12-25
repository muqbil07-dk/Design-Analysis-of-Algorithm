#include<stdio.h>
int main()
{
    int a,b,sum,i,count=0;
    printf("Enter two numbers:");
    scanf("%d%d",&a,&b);
    sum=a+b;
    printf("Sum=%d",sum);
    for(i=1;i<=sum;i++)
    {
        if(sum%i==0)
        {
            count++;
        }
    }
    if(count==2)
    {
        printf("\nPrime number");
    }
    else
    {
        printf("\nNot a prime number");
    }
    return 0;
}
