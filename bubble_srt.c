#include <stdio.h>

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int pass, k, swap;

    for(pass = 1; pass < 15; pass++)
    {
        for(k = 0; k < 15 - pass; k++)
        {
            if(a[k] > a[k + 1])
            {
                swap = a[k];
                a[k] = a[k + 1];
                a[k + 1] = swap;
            }
        }
    }

    printf("Sorted array:\n");

    for(k = 0; k < 15; k++)
    {
        printf("%d ", a[k]);
    }

    return 0;
}