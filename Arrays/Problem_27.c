#include<stdio.h>
 
int main()
{
    int n,count=0;
    scanf("%d",&n);
    int a[n];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    int new;
    
    scanf("%d",&new);

    int i=0;
    
    for(int j=0;j<n;j++)
    {
        if (a[j]!=new)
        {
            a[i] = a[j];
            i++;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        printf("\n%d\n",a[i]);
    }
    
}