#include<stdio.h>  

 /*Question-10: Input 10 integers and print only the prime numbers.*/
   
    int is_prime(int n) {
    if (n < 2) return 0;
        for (int i = 2; i <= n/2; i++)
    	   if (n % i == 0)
        	 return 0;
      return 1;
    }
 
    int main() {
        int arr[10], i;
        for (i = 0; i < 10; i++) {
        	printf("Enter number %d: ", i + 1);
    	    scanf("%d", &arr[i]);
        }
        printf("Prime numbers: ");
        for (i = 0; i < 10; i++) {
    	    if (is_prime(arr[i]))
        	printf("%d ", arr[i]);
        }
return 0;
}
 
