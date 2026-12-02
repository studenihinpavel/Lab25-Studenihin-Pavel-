#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
int gl_int_arr[10];
double gl_double_arr[10];
int rand10(int tmax) {
	return 1 + rand() % tmax;
}
double rand_double(double dmin, double dmax) {
	double r = (double)rand() / RAND_MAX;
	return dmin + r * (dmax - dmin);
}
int* rand10_arr(int n, int mmax) {
	for (int i = 0; i < n; i++) {
		gl_int_arr[i] = rand10(mmax);
	}
	return gl_int_arr;
}
double* rand_double_arr(int n, double dm) {
	for (int i = 0; i < n; i++) {
		gl_double_arr[i] = rand_double(-dm, dm);
	}
	return gl_double_arr;
}
int main() {
	setlocale(LC_CTYPE, "RUS");
	srand(time(NULL));
	int n = 10;
	int* p1 = rand10_arr(n, 50);
	double* p2 = rand_double_arr(n, 5.0);
	printf("1) Одно целое = %d\n", rand10(100));
	printf("2) Одно вещественное = %.2f\n", rand_double(1.5, 5.5));
	printf("3) Массив целых = ");
	for (int i = 0; i < n; i++)
		printf("%d ", p1[i]);
	printf("\n4) Массив вещественных = ");
	for (int i = 0; i < n; i++) printf("%.2f ", p2[i]);
	printf("\n");
	system("pause");
}

