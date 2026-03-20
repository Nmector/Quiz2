#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int isMagic(int a[3][3])
{
    int sum = a[0][0] + a[0][1] + a[0][2];

    for (int i = 0; i < 3; i++)
        if (a[i][0] + a[i][1] + a[i][2] != sum)
            return 0;

    for (int i = 0; i < 3; i++)
        if (a[0][i] + a[1][i] + a[2][i] != sum)
            return 0;

    if (a[0][0] + a[1][1] + a[2][2] != sum)
        return 0;

    if (a[0][2] + a[1][1] + a[2][0] != sum)
        return 0;

    return 1;
}

void printSquare(int a[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        printf("[ ");
        for (int j = 0; j < 3; j++)
            printf("%d ", a[i][j]);
        printf("]\n");
    }
}

int main()
{
    int square[3][3];
    int count = 0;

    srand(time(NULL));

    while (1)
    {
        int used[10] = {0};

        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
            {
                int num;
                do {
                    num = rand() % 9 + 1;
                } while (used[num]);

                used[num] = 1;
                square[i][j] = num;
            }

        count++;

        if (isMagic(square))
            break;
    }

    printf("Total attempts: %d\n", count);
    printSquare(square);

    return 0;
}