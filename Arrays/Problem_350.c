#include<stdio.h>
int main()

{
    int n,m,k=0;
    printf("enter the value n:");
    scanf("%d",&n);
    
    printf("enter the value m:");
    scanf("%d",&m);
    
    int a[n],b[m];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    for(int i=0;i<m;i++)
    {
        scanf("%d",&b[i]);
    }
    
    int c[m],count=0,visited[m];
    
    for(int i=0;i<m;i++)
    {
        visited[i]=0;
    }
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if ((a[i]==b[j]) && (visited[j]==0))//a[1]==b[1]
            {
                visited[j] = 1;
                count++;
                c[k] = b[j];
                k++;
                break;
            }
        }
    }
    
    for(int i=0;i<count;i++)
    {
        printf("%d \n",c[i]);
    
    }
}