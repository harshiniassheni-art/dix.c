#include <stdio.h>

int main() {
    int days, i;
    float usage[100];  // Array to store data usage per day
    float total = 0, average, max;

    printf("Enter number of days to analyze data usage: ");
    scanf("%d", &days);

    if (days <= 0 || days > 100) {
        printf("Invalid number of days. Must be between 1 and 100.\n");
        return 1;
    }

    // Input data usage for each day
    for (i = 0; i < days; i++) {
        printf("Enter data usage for day %d (in GB): ", i + 1);
        scanf("%f", &usage[i]);
        total += usage[i];
    }

    average = total / days;
    max = usage[0];

    // Find maximum usage
    for (i = 1; i < days; i++) {
        if (usage[i] > max) {
            max = usage[i];
        }
    }

    // Output results
    printf("\n--- Data Usage Report ---\n");
    printf("Total data used: %.2f GB\n", total);
    printf("Average daily usage: %.2f GB\n", average);
    printf("Highest single-day usage: %.2f GB\n", max);

    return 0;
}
