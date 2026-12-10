#include<stdio.h>

int decimal_to_binary(int a);

int main()
{
    int n;
    scanf("%d",&n);
    
    int a[n+1],r[n+1];
    
    for(int i=0;i<=n;i++)
    {
        a[i] = i;
    }
    
    for(int i=0;i<=n;i++)
    {
        r[i] = decimal_to_binary(a[i]);
        printf("%d ",r[i]);
    }
}

int decimal_to_binary(int a)
{
    int b[32],count=0;
    
    for(int i=0;i<32;i++)
    {
        b[i] = a%2;
        a = a/2;
    }
    
    for(int i=0;i<32;i++)
    {
        if (b[i]==1)
        {
            count++;
        }
    }
    
    return count;
}