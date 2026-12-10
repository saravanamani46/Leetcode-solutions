#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d",&n);
    
    int a[n];
    
    int flag = 0;
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    scanf("%d",&m);
    int b[m],c[m],k=0;
    
    for(int i=0;i<m;i++)
    {
        scanf("%d",&b[i]);
    }
    
    for(int i=0;i<n;i++)
    {
        flag = 0;
        
        for(int j=0;j<m;j++)
        {
            if(a[i]==b[j])
            {
                for(int z=0;z<k;z++)
                {
                   if (c[z]==a[i])
                    {
                        flag = 1;
                        break;
                    }
                }
            
                if(flag==0)
                {
                    c[k] = a[i];
                    k++;
                }
                
            }
        }
    }
    
}