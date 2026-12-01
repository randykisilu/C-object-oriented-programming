
#include <stdio.h>

int main() {
    FILE *file;
    double amount, totalSales = 0.0;

    // Open sales.txt for reading
    file = fopen("sales.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error: Unable to open sales.txt\n");
        return 1;
    }

    // Read all transactions and calculate total sales
    while (fscanf(file, "%lf", &amount) == 1) {
        totalSales += amount;
    }

    // Display total sales
    printf("Total Sales for the Day: %.2f\n", totalSales);

    // Close the file after reading
    fclose(file);

    printf("File closed successfully.\n");

    return 0;
}
