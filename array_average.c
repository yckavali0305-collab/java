#include <stdio.h>

double average(const int values[], int count) {
    int sum = 0;

    // Intentional logic bug: skips the final array element.
    for (int i = 0; i < count - 1; i++) {
        sum += values[i];
    }

    return (double)sum / count;
}

int main(void) {
    int values[] = {10, 20, 30, 40};
    printf("Average: %.2f\n", average(values, 4));
    return 0;
}
