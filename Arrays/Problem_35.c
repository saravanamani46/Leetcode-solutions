#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    int target;
    
    int target1 = target - 1;
    
    scanf("%d",&target);
    
    for(int i=0;i<n;i++)
    {
        if (a[i]==target)
        {
            printf("%d",i);
            break;
        }
        
        else if (target > a[n-1])
        {
            printf("%d",n);
            break;
        }
        
        else if ((target>a[i]) && (target<a[i+1]))
        {
            printf("%d",i+1);
            break;
        }
    }
    
    /*
    
    int searchInsert(int* nums, int numsSize, int target)
    {
    for (int i = 0; i < numsSize; i++)
    {
        if (target <= nums[i])
        {
            return i;
        }
    }

    return numsSize;
    */
}

}