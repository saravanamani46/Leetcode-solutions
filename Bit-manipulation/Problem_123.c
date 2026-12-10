#include<stdio.h>

int decimal_to_binary(int n);

int main()
{
    int n;
    scanf("%d",&n);
    
    decimal_to_binary(n);
}

int decimal_to_binary(int n)
{
    int a[32],count=0;
    
    for(int i=0;i<32;i++)
    {
        a[i] = n%2;
        n = n/2;
    }
    
    for(int i=31;i>=0;i--)
    {
        printf("%d",a[i]);
        if (a[i]==1)
        {
        
            count++;
        }
    }
    
    printf("\n%d",count);
}