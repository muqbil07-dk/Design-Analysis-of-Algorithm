#include<stdio.h>
int getmax(int a[],int n)
{
    int max=a[0],i;
    for(i=1;i<n;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    return max;
}
void radixsort(int a[],int n)
{
    int b[100],i,exp,max;
    max=getmax(a,n);
    for(exp=1;max/exp>0;exp*=10)
    {
        int count[10]={0};
        for(i=0;i<n;i++)
        {
            count[(a[i]/exp)%10]++;
        }
        for(i=1;i<10;i++)
        {
            count[i]+=count[i-1];
        }
        for(i=n-1;i>=0;i--)
        {
            b[count[(a[i]/exp)%10]-1]=a[i];
            count[(a[i]/exp)%10]--;
        }
        for(i=0;i<n;i++)
        {
            a[i]=b[i];
        }
    }
}
int main()
{
    int a[100],n,i;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    radixsort(a,n);
    printf("sorted array:");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
