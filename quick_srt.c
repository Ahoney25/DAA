#include <stdio.h>

void quickSort(int a[], int start, int end)
{
    int left, right, pivot, temp;

    if(start < end)
    {
        pivot = a[end];
        left = start;
        right = end - 1;

        while(left <= right)
        {
            while(left <= right && a[left] < pivot)
                left++;

            while(right >= left && a[right] >= pivot)
                right--;

            if(left < right)
            {
                temp = a[left];
                a[left] = a[right];
                a[right] = temp;
            }
        }

        temp = a[left];
        a[left] = a[end];
        a[end] = temp;

        quickSort(a, start, left - 1);
        quickSort(a, left + 1, end);
    }
}

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int i;

    quickSort(a, 0, 14);

    printf("Sorted elements are:\n");

    for(i = 0; i < 15; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}