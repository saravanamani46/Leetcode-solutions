#include<stdio.h>
#include<limits.h>

int main()
{
    int n,max1,max2,max3;
    scanf("%d",&n);
    
    int a[n];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    int multi1, multi2;
    
    max1 = INT_MIN;
    max2 = INT_MIN;
    max3 = INT_MIN;
    
    int min1 = INT_MAX;
    int min2 = INT_MAX;
    
    for(int i=0;i<n;i++)
    {
        if (a[i] > max1)
        {
            max3 = max2;
            max2 = max1;
            max1 = a[i];
        }
        
        else if (a[i] > max2)
        {
            max3 = max2;
            max2 = a[i];
        }
        
        else if (a[i]>max3)
        {
            max3 = a[i];
        }
    }
    
    for(int i=0;i<n;i++)
    {
        if (a[i]<min1)
        {
            min2 = min1;
            min1 = a[i];
        }
        
        else if (a[i]<min2)
        {
            min2 = a[i];
        }
    }

    multi1 = max1*max2*max3;
    
    multi2 = min1*min2*max1;
    
    if (multi1 > multi2)
    {
        printf("%d",multi1);
    }
    
    else
    {
        printf("%d",multi2);
    }
}