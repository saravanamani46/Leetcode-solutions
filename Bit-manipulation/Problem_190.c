#include<stdio.h>

int decimal_to_binary(int n)
{
    int remain,binary[32];
    
    int decimal = 0;
    int base = 1;
    
    for(int i=0;i<32;i++)
    {
        binary[i] = n%2;
        n = n/2;
    }
    
    for(int i=31;i>=0;i--)
    {
        decimal = decimal + (binary[i] * base);
        base = base * 2;
    }
    
    printf("Decimal:%d",decimal);
}



int main()
{
    int n;
    scanf("%d",&n);
    
    int number = decimal_to_binary(n);
    
    
}