#include <stdio.h>

int indexOf(const double array[], const double key) {
    for (int i = 0; i < 12; i++) {
        if (array[i] == key) {
            return i;
        }
    }

    return -1;
}
int main() {
    double salesReport[12];
    char months[12][12] ={"January", "february", "March","April", "May", "June", "July", "August", "September", "October", "November","December"};
    double sample[12] = {23458.01, 40112.00, 56011.85, 37820.88, 37904.67, 60200.22, 72400.31, 56210.89, 67230.84, 68233.12, 80950.34, 95225.22};

    double maxSale = 0;
    int maxSaleMonth = 0;
    double minSale = 0;
    int minSaleMonth = 0;
    double totalSales = 0;

    double sixMonthReport[7];

    for (int i = 0; i < 12; i++) {
        if (i == 0) {
            minSale = sample[i];
            maxSale = sample[i];
        }

        if (sample[i] < maxSale) {
            maxSale = sample[i];
            maxSaleMonth = i;
        }

        if (sample[i] > minSale) {
            minSale = sample[i];
            minSaleMonth = i;
        }

        if (i < 6) {sixMonthReport[0] += sample[i];}

        if (i >= 1 && i < 7){sixMonthReport[1] += sample[i];}

        if (i >= 2 && i < 8) {sixMonthReport[2] += sample[i];}

        if (i >= 3 && i < 9){sixMonthReport[3] += sample[i];}

        if (i >= 4 && i < 10){sixMonthReport[4] += sample[i];}

        if (i >= 5 && i < 11){sixMonthReport[5] += sample[i];}

        if (i >= 6){sixMonthReport[6] += sample[i];}

        salesReport[i] = sample[i];
    }

    // printf("%-20s", months[indexOf(salesReport, sortedArray[i])]);
    // printf("$%.2f\n",sortedArray[i]);

    printf("Monthly Sales report for 2024:\n");

    printf("\n");

    printf("Month               Sales:\n");
    for (int i = 0; i < 12; i++) {
        totalSales += salesReport[i];
        printf("%-20s", months[i]);
        printf("%.2f\n",salesReport[i]);
    }

    printf("\n");

    printf("Sales summary report:\n");
    printf("\n");
    printf("Minimum sales: %.2f (%s)\n", maxSale, months[maxSaleMonth]);
    printf("Maximum sales: %.2f (%s)\n", minSale, months[minSaleMonth]);
    printf("Average sales: %.2f\n", totalSales / 12);


    printf("\n");

    printf("Six-Month moving average report: \n");

    printf("\n");

    printf("January-June        %.2f\n", sixMonthReport[0] / 6);
    printf("February-July       %.2f\n", sixMonthReport[1] / 6);
    printf("March-August        %.2f\n", sixMonthReport[2] / 6);
    printf("April-September     %.2f\n", sixMonthReport[3] / 6);
    printf("May-October         %.2f\n", sixMonthReport[4] / 6);
    printf("June-November       %.2f\n", sixMonthReport[5] / 6);
    printf("July-December       %.2f\n", sixMonthReport[6] / 6);


    double sortedArray[12];

    for (int i = 0; i < 12; i++) {
        sortedArray[i] = sample[i];
    }

    for (int i = 0; i < 12; i++) {
        for (int j = 0; j < 12; j++) {
            if (sortedArray[j] < sortedArray[i]) {
                const double temp = sortedArray[i];
                sortedArray[i] = sortedArray[j];
                sortedArray[j] = temp;
            }
        }
    }

    printf("\n");

    printf("Sales report (highest to lowest)\n");

    printf("\n");

    printf("Month               Sales:\n");
    for (int i = 0; i < 12; i++) {
        printf("%-20s", months[indexOf(salesReport, sortedArray[i])]);
        printf("$%.2f\n",sortedArray[i]);
    }

}