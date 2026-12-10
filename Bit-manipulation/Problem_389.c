#include <stdio.h>

int main()
{
    char s[1000];
    char t[1000];
    
    scanf("%999s",&s);
    scanf("%999s",&t);
    
    int sum1=0,sum2=0;
    
    for(int i=0;s[i]!='\0';i++)
    {
        sum1 = sum1 + s[i];
    }
    
    for(int i=0;t[i]!='\0';i++)
    {
        sum2 = sum2 + t[i];
    }
    
    printf("%c",sum2-sum1);
}
