#include <stdio.h>

int isPalindrome(int arr[], int size) {
    int i = 0;
    int j = size - 1;

    while (i < j) {
        if (arr[i] != arr[j]) {
            return 0; // Not a palindrome
        }
        i++;
        j--;
    }
    return 1; // Palindrome
}

int main() {
    int arr[] = {1, 2, 3, 2, 1}; 
    int size = sizeof(arr) / sizeof(arr[0]);

    if (isPalindrome(arr, size)) {
        printf("Array is a palindrome\n");
    } else {
        printf("Array is NOT a palindrome\n");
    }

    return 0;
}



