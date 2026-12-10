#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    
    int a[n];
    
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    int b[n];
    
    for(int i=1;i<=n;i++)
    {
        b[i] = 0;
    }
    
    for(int i=1;i<=n;i++)
    {
        b[a[i]]++;
    }
    
    for(int i=1;i<=n;i++)
    {
        if ((b[i]==0) && (i>0))
        {
            printf("%d ",i);
        }
    }
}
