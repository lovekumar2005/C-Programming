#include<stdio.h>

void score_under_50(int score[],int players);
int searchNumber(int arr[], int size, int search);

int main(){
   int players;
   printf("Enter number of players: ");
   scanf("%d",&players);

   int score[players];
   printf("Enter scores of players: ");
   for(int i = 0; i < players; i++){
        scanf("%d",&score[i]);
   }
   
   score_under_50(score, players);

   int search;
   printf("\nEnter a number to search: ");
   scanf("%d", &search);

   int index = searchNumber(score, players, search);
   if(index != -1){
        printf("Number found at index: %d\n", index);
   }
   else{
        printf("Number not found\n");
   }
    
   return 0;
}

void score_under_50(int score[],int players){
    printf("Scores under 50 are: ");
    for(int i = 0; i < players; i++){
        if(score[i] < 50){
            printf("%d ", score[i]);
        }
    }
    printf("\n");
}

int searchNumber(int arr[], int size, int search){
    for(int i = 0; i < size; i++){
        if(arr[i] == search){
            return i;  // found
        }
    }
    return -1;  // not found
}
