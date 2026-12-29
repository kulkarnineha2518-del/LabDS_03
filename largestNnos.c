#include <stdio.h>

int main()
{
    int DATA[50], n, i, largest, second;
    printf("\nEnter number of elements: ");
    scanf("%d", &n);

    printf("\nEnter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &DATA[i]);
    }

    if (DATA[0] > DATA[1])
    {
        largest = DATA[0];
        second = DATA[1];
    }
    else
    {
        largest = DATA[1];
        second = DATA[0];
    }

    for (i = 2; i < n; i++)
    {
        if (DATA[i] > largest)
        {
            second = largest;
            largest = DATA[i];
        }
        else if (DATA[i] > second && DATA[i] != largest)
        {
            second = DATA[i];
        }
    }

    printf("\nLargest = %d", largest);
    printf("\nSecond Largest = %d\n", second);

    return 0;
}
