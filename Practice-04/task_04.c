#include<stdio.h>

void user_input(int arr[], int size){
    printf("Enter %d numbers:\n",size);
    for(int i = 0; i < size; i++){
        printf("Enter number for index [%d]: ",i);
        scanf("%d",&arr[i]);
    }
}

void print_array(int arr[], int size){
    printf("Elements of array are:");
    for(int i = 0; i < size; i++){
        printf("%d ",arr[i]);
    }
}

void reverse_of_array(int arr[], int size){
    printf("Reverse of array is: ");
    for(int i = size-1; i >= 0; i--){
        printf("%d ", arr[i]);
    }
}

int sum_of_array(int arr[], int size){
    int sum = 0;
     for(int i = 0; i < size; i++){
        sum = sum + arr[i];
     }
 return sum;
}

float average_of_array(int arr[], int size){
    int avg = 0;
     for(int i = 0; i < size; i++){
        avg = avg + arr[i];
     }
    avg = avg / size;
    return avg;
}

int max_number(int arr[], int size){
    int max = arr[0];
    for(int i = 0; i < size; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}

int min_number(int arr[], int size){
    int min = arr[0];
    for(int i = 0; i < size; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }
    return min;
}

int even_numbers(int arr[], int size){
    int evencount = 0;
    printf("\nEven numbers in array are: ");
    for(int i = 0; i < size; i++){
        if(arr[i] % 2 == 0){
            printf("%d ",arr[i]);
            evencount++;
        }
    }
    printf("\nTotal even numbers in array are: %d",evencount);
}

int odd_numbers(int arr[], int size){
    int oddcount = 0;
    printf("\nOdd numbers in array are: ");
    for(int i = 0; i < size; i++){
        if(arr[i] % 2 != 0){
            printf("%d ",arr[i]);
            oddcount++;
        }
    }
    printf("\nTotal odd numbers in array are: %d",oddcount);
}


int main(){
int size;
printf("Enter size of array: ");
scanf("%d",&size);
int scores[size];

user_input(scores,size);
printf("\n");
print_array(scores,size);
printf("\n");
reverse_of_array(scores,size);
printf("\n");
printf("Sum of array is %d\n", sum_of_array(scores,size));
printf("Average of array is %f\n", average_of_array(scores,size));
printf("Largest number in array is %d\n", max_number(scores,size));
printf("Smallest number in array is %d\n", min_number(scores,size));
even_numbers(scores,size);
odd_numbers(scores,size);

return 0;
}