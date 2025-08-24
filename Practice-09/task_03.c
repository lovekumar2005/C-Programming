#include <stdio.h>

int main() {
    int user_input;
    printf("Enter a number between 0 and 20: ");
    scanf("%d", &user_input);

    if (user_input < 0 || user_input > 20) {
        printf("Please enter a number between 0 and 20\n");
    } else if (user_input == 0) {
        printf("Number %d in English is Zero\n", user_input);
    } else if (user_input == 1) {
        printf("Number %d in English is One\n", user_input);
    } else if (user_input == 2) {
        printf("Number %d in English is Two\n", user_input);
    } else if (user_input == 3) {
        printf("Number %d in English is Three\n", user_input);
    } else if (user_input == 4) {
        printf("Number %d in English is Four\n", user_input);
    } else if (user_input == 5) {
        printf("Number %d in English is Five\n", user_input);
    } else if (user_input == 6) {
        printf("Number %d in English is Six\n", user_input);
    } else if (user_input == 7) {
        printf("Number %d in English is Seven\n", user_input);
    } else if (user_input == 8) {
        printf("Number %d in English is Eight\n", user_input);
    } else if (user_input == 9) {
        printf("Number %d in English is Nine\n", user_input);
    } else if (user_input == 10) {
        printf("Number %d in English is Ten\n", user_input);
    } else if (user_input == 11) {
        printf("Number %d in English is Eleven\n", user_input);
    } else if (user_input == 12) {
        printf("Number %d in English is Twelve\n", user_input);
    } else if (user_input == 13) {
        printf("Number %d in English is Thirteen\n", user_input);
    } else if (user_input == 14) {
        printf("Number %d in English is Fourteen\n", user_input);
    } else if (user_input == 15) {
        printf("Number %d in English is Fifteen\n", user_input);
    } else if (user_input == 16) {
        printf("Number %d in English is Sixteen\n", user_input);
    } else if (user_input == 17) {
        printf("Number %d in English is Seventeen\n", user_input);
    } else if (user_input == 18) {
        printf("Number %d in English is Eighteen\n", user_input);
    } else if (user_input == 19) {
        printf("Number %d in English is Nineteen\n", user_input);
    } else if (user_input == 20) {
        printf("Number %d in English is Twenty\n", user_input);
    }

    return 0;
}
