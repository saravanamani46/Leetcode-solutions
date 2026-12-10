#include<stdio.h>

int main()
{
    int n,z;
    scanf("%d",&n);
    
    int a[n];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    int b[n],sum=0;
    
    for(int i=0;i<=n;i++)
    {
        sum = sum+i;
    }
    
    int add=0;
    
    for(int i=0;i<n;i++)//0
    {
        add = add + a[i];
    }
    
    
    int diff;
    
    diff = sum - add;
    
    printf("%d\n",diff);

}