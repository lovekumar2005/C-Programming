#include <stdio.h>

int main() {
    float costPrice;
    float sellingPrice;
    float profit;
    float loss;

    // Input cost price and selling price
    printf("Enter Cost Price: ");
    scanf("%f", &costPrice);

    printf("Enter Selling Price: ");
    scanf("%f", &sellingPrice);

    // Check for profit or loss
    if (sellingPrice > costPrice) {
        profit = sellingPrice - costPrice;
        printf("The seller made a profit of %.2f\n", profit);
    } 
    else if (costPrice > sellingPrice) {
        loss = costPrice - sellingPrice;
        printf("The seller incurred a loss of %.2f\n", loss);
    } 
    else {
        printf("No profit, no loss.\n");
    }

    return 0;
}
