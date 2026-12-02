#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#define N 20
#define K 5
#define R 40
int main() {
	setlocale(LC_CTYPE, "RUS");
	srand(time(NULL));
	int counter[K] = {0};
	int array[N];
	for (int i = 0; i < N; i++)
	{
		array[i] = 1 + rand() % K;
	}
	printf("Сгенерированный массив: ");
	for (int i = 0; i < N; i++) 
	{
		printf("%d ", array[i]);
	}
	printf("\n");
	for (int i = 0; i < N; i++) 
	{
		int value = array[i];
		counter[value - 1]++;
	}
	int nmax = 0;
	for (int i = 0; i < K; i++) {
		if (counter[i] > nmax) {
			nmax = counter[i];
		}
	}
	printf("Гистограмма частоты встречаемости:\n");
	for (int i = 0; i < K; i++)
	{
		printf("%d | ", i + 1);
		int x = (int)(((double)counter[i] / nmax) * R);
		for (int j = 0; j < x; j++)
		{
			printf("*");
		}
		printf(" (%d)\n", counter[i]);
	}


	system("pause");
}