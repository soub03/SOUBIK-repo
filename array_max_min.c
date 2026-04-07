#include <stdio.h>

int main()
{
    int a[10], i;
    for (i = 0; i < 10; i++)
    {
        printf("enter the number\n");
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 10; i++)
        printf("the elements are |%d|\n", a[i]);

    int max = a[0];
    for (i = 0; i < 10; i++)
    {
        if (a[i] > max)
            max = a[i];
    }
    printf("the max value is %d\n", max);

    int min = a[0];
    for (i = 0; i < 10; i++)
    {
        if (a[i] < min)
            min = a[i];
    }
    printf("the min value is %d\n", min);

    return 0;
}
