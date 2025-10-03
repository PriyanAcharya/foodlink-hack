// writ a c program to calculate the total revenue of a company \, where total revenue is the sum of sales revenue, advertising revenue and service revenue.

#include <stdio.h>

int main() {
    float salesRev, adRev, servRev, totalRev;

    printf("Enter sales revenue: ");
    scanf("%f", &salesRev);
    printf("Enter advertising revenue: ");
    scanf("%f", &adRev);
    printf("Enter service revenue: ");
    scanf("%f", &servRev);

    totalRev = salesRev + adRev + servRev;

    printf("Total revenue: %.2f\n", totalRev);

    return 0;
}