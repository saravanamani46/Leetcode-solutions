#include<stdio.h>
int main()
{
    int n,count=0,max=0;
    scanf("%d",&n);
    
    int a[n],start,end,diff;
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    for(int i=0;i<n;i++)
    {
        if(a[i]==1)
        {
           count++;
           
        }
        
        else if (a[i]==0)
        {
            count = 0;
        }
        
        if (count > max)
        {
            max = count;
        }
    }
    
    
    
    printf("%d",max);
}