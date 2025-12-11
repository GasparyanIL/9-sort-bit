#include "9.h"

int main(void) {

    int* a, t;
    int n;

    scanf("%d", &n);

    a = (int*)malloc(sizeof(int) * n);

    fill_rand(a, n);

    printf("\nArray before sorting:\n");
    for (int i = 0; i < n; ++i) {
    
        for (int j = 31; j >= 0; --j) {

            printf("%d", (a[i] & (1 << j)) != 0);

        }

        printf("\n");
    
    }

    sort_bit(a, n, &t);

    if (sort_check(a, n)) {

        printf("\nArray after sorting:\n");
        for (int i = 0; i < n; ++i) {

            for (int j = 31; j >= 0; --j) {

                printf("%d", (a[i] & (1 << j)) != 0);

            }

            printf("\n");

        }

        printf("\nTotal time of sorting: %d", t);

    }
    else printf("\nError\n");

    free(a);

    return 0;
}