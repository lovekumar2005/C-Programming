#include <stdio.h>

int main() {
    float Amount_Deposited;
    printf("Enter the amount deposited: ");
    scanf("%f", &Amount_Deposited);

    float compound_Interest_Rate;
    if (Amount_Deposited <= 500000) {
        compound_Interest_Rate = 0.07;   // 7%
    } else {
        compound_Interest_Rate = 0.10;   // 10%
    }
    
    float amount_After_Year;

    amount_After_Year = Amount_Deposited * (1 + compound_Interest_Rate);
    printf("Amount after one year = %.0f\n", amount_After_Year);

    amount_After_Year = Amount_Deposited * (1 + compound_Interest_Rate) * (1 + compound_Interest_Rate);
    printf("Amount after second year = %.0f\n", amount_After_Year);

    amount_After_Year = Amount_Deposited * (1 + compound_Interest_Rate) * (1 + compound_Interest_Rate) * (1 + compound_Interest_Rate);
    printf("Amount after third year = %.0f\n", amount_After_Year);

    return 0;
}
