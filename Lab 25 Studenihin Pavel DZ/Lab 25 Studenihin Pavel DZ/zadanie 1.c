#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
int main()
{
    setlocale(LC_CTYPE, "RUS");
    int m = 1 + rand() % 3;
    int k;
    printf("Число k (1 - камень, 2 - ножницы, 3 - бумага) = ");
    scanf_s("%d", &k);
    printf("\n");
    if (k > 0 && k <= 3)
    {
        if (k == 1)
        {
            switch (m) {
            case 1: printf("Камень и камень = ничья\n"); break;
            case 2: printf("Камень и ножницы = победа\n"); break;
            case 3: printf("Камень и бумага = поражение\n"); break;
            }
        }
        else if (k == 2)
        {
            switch (m) {
            case 1: printf("Ножницы и камень = поражение\n"); break;
            case 2: printf("Ножницы и ножницы = ничья\n"); break;
            case 3: printf("Ножницы и бумага = победа\n"); break;
            }
        }
        else if (k == 3)
        {
            switch (m) {
            case 1: printf("Бумага и камень = победа\n"); break;
            case 2: printf("Бумага и ножницы = поражение\n"); break;
            case 3: printf("Бумага и бумага = ничья\n"); break;
            }
        }
    }
    else
    {
        printf("ошибка");
    }
    printf("--------------------------------\n");
    return 0;
}
