#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    
    int a[n+1];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
       
    for(int i=n-1;i>=0;i--)
    {
        if (a[i]<9)
        {
            a[i] = a[i] + 1;
            break;
        }
        
        else if (a[i]==9)
        {
           a[i] = 0;
        }
    }
    
    int flag = 1;
    
    for(int i=0;i<n;i++)
    {
        if (a[i]==0)
        {
            //flag = 1;
        }
        else
        {
            flag = 0;
        }
    }
    
    if (flag==1)
    {
        
        
        a[0] = 1;
        
        for(int i=1;i<n+1;i++)
        {
            a[i]=0;
        }
    }
    
}