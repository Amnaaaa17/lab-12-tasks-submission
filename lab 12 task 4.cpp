#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, adddays;
    float *sales;
    float total = 0;

    printf("\nEnter the number of days for which you want to store sales data: ");
    scanf("%d", &n);

    sales = (float*) malloc(n * sizeof(float));
    if (sales == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter sales for day %d: ", i + 1);
        scanf("%f", &sales[i]);
    }

    total = 0;
    for (int i = 0; i < n; i++) {
        total += sales[i];
    }
    printf("\nTotal sales for %d days: %.2f\n", n, total);

    printf("Enter number of additional days: ");
    scanf("%d", &adddays);

    sales = (float*) realloc(sales, (n + adddays) * sizeof(float));
    if (sales == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = n; i < n + adddays; i++) {
        printf("Enter sales for day %d: ", i + 1);
        scanf("%f", &sales[i]);
    }

    total = 0;
    for (int i = 0; i < n + adddays; i++) {
        total += sales[i];
    }
    printf("\nTotal sales after adding %d days: %.2f\n", adddays, total);

    free(sales);
    return 0;
}

