#include <stdio.h>

int main() {
    int n, i;
    float sum = 0.0, num;

    // Asking for the number of inputs
    printf("Enter the number of values: ");
    scanf("%d", &n);

    // Asking for the values
    for(i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%f", &num);
        sum += num;
    }

    // Calculating the average
    float average = sum / n;

    // Displaying the average
    printf("The average of the values is: %.2f\n", average);

    return 0;
}
