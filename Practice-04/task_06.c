#include<stdio.h>
#include <stdlib.h>

int userInput(int arr[],int length){
    for(int i = 0; i < length; i++){
        printf("Enter score for match %d:", i + 1);
        scanf("%d", &arr[i]);
    }
   return 0;
}

int printfscores(int arr[], int length){
   for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

int max(int arr[], int length){
    int max = arr[0];
    for(int i = 1; i < length; i++ ){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}

float avg(int arr[], int length){
    float avg = 0;
    for(int i = 0; i < length; i++){
        avg = avg + arr[i];
    }
    avg = avg / length;
    return avg; 
}

int morethan50(int arr[], int length){
    int count = 0;
    for(int i = 0; i < length; i++){
        if(arr[i] > 50){
            count++;
        }
    }
    return count;
}

int sum(int arr[], int length){
    int sum = 0;
    for(int i = 0; i < length; i++){
        sum += arr[i];
    }
    return sum;
}

int main(){
int socre[3][4];
// int score[3];
int player = 3, matches = 4;
for(int i = 0; i < 3; i++){
  printf("Enter score of player %d\n", i + 1);
  userInput(socre[i], matches);
}

for(int i = 0; i < player; i++){
    printf("\nScores of player %d are: ", i + 1);
    printfscores(socre[i], matches);
}

for(int i = 0; i < player; i++){
    printf("\nHighest score by player %d is %d\n", i + 1, max(socre[i], matches));
}

for(int i = 0; i < player; i++){
    printf("\nAverage score by player %d is %f\n", i + 1, avg(socre[i], matches));
}

for(int i = 0; i < player; i++){
    printf("\nNumber of matches with score more than 50 by player %d is %d\n", i + 1, morethan50(socre[i], matches));
}

for(int i = 0; i < player; i++){
    printf("\nTotal score of player %d is %d\n", i + 1, sum(socre[i], matches));
}



return 0;
} 