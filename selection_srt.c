#include <stdio.h>

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int i, j, pos, value;

    for(i = 0; i < 14; i++)
    {
        pos = i;

        for(j = i + 1; j < 15; j++)
        {
            if(a[j] < a[pos])
            {
                pos = j;
            }
        }

        if(pos != i)
        {
            value = a[pos];
            a[pos] = a[i];
            a[i] = value;
        }
    }

    printf("Sorted array:\n");

    for(i = 0; i < 15; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}