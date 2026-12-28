#include <stdio.h>

int main(void) {
    int n;
    double sum = 0.0;

    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 10000) {
        fprintf(stderr, "Error: the number of values must be between 1 and 10000.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        double num;
        printf("Enter value %d: ", i);
        if (scanf("%lf", &num) != 1) {
            fprintf(stderr, "Error: value %d is not a number.\n", i);
            return 1;
        }
        sum += num;
    }

    printf("The average of the values is: %.2f\n", sum / n);
    return 0;
}
