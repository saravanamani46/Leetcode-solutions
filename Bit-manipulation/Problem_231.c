#include <stdbool.h>

bool isPowerOfTwo(int n)
{
    int power;

    if(n <= 0)
        return false;

    for(int i = 0; i <= 30; i++)
    {
        power = 1 << i;

        if(power == n)
            return true;
    }

    return false;
}