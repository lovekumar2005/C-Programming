#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void printInWords(int num) {
    char *ones[] = {"", "One", "Two", "Three", "Four", "Five", "Six",
                    "Seven", "Eight", "Nine", "Ten", "Eleven", "Twelve",
                    "Thirteen", "Fourteen", "Fifteen", "Sixteen",
                    "Seventeen", "Eighteen", "Nineteen"};

    char *tens[] = {"", "", "Twenty", "Thirty", "Forty", "Fifty",
                    "Sixty", "Seventy", "Eighty", "Ninety"};

    if (num == 100) {
        printf("Hundred");
    } else if (num < 20) {
        printf("%s", ones[num]);
    } else {
        printf("%s", tens[num / 10]);
        if (num % 10 != 0) {
            printf(" %s", ones[num % 10]);
        }
    }
}

int main() {
    srand(time(NULL));  

    for (int i = 0; i < 10; i++) {
        int num = (rand() % 100) + 1;  
        printf("Number: %d --> In Words: ", num);
        printInWords(num);
        printf("\n");
    }

    return 0;
}
