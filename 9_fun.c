#include "9.h"

void fill_rand(int* a, int n) {

	srand(time(NULL));

	for (int i = 0; i < n; ++i) {
		a[i] = rand();
	}

}

void sort_bit(int* a, int n, int* t) {

	int l = 0;
	int* b = (int*)malloc(sizeof(int) * n);

	*t -= clock();

	for (int i = 0; i < 31; ++i) {

		int k = 0;

		for (int j = 0; j < n; ++j) {
			if (!(a[j] & (1 << i))) b[k++] = a[j];
		}

		for (int j = 0; j < n; ++j) {
			if (a[j] & (1 << i)) b[k++] = a[j];
		}

		for (int j = 0; j < n; ++j) {
			a[j] = b[j];
		}

	}

	for (int j = 0; j < n; ++j) {
		if (a[j] & (1 << 31)) b[l++] = a[j];
	}

	for (int j = 0; j < n; ++j) {
		if (!(a[j] & (1 << 31))) b[l++] = a[j];
	}

	for (int j = 0; j < n; ++j) {
		a[j] = b[j];
	}

	free(b);

	*t += clock();

}

int sort_check(int* a, int n) {

	int count = 0;

	for (int i = 0; i < n - 1; ++i) {
		count += (a[i] <= a[i + 1]);
	}

	return count == n - 1;
}