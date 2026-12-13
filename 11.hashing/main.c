#include <stdio.h>

int main()
{
    int ht[100], m, n, i, key, index;

    printf("Enter number of memory locations: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        index = key % m;

        while (ht[index] != -1)
        {
            index = (index + 1) % m;
        }

        ht[index] = key;
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, ht[i]);
    }

    return 0;
}
