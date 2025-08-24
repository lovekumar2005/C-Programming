#include <stdio.h>
#include <stdlib.h> 
#include <conio.h>

int main(){

   int sale[7]; 
   int max = 0;

   system("cls");   /* Sir, my compiler (vs code) does not support clrscr(), thats why I have used system("cls") and stdlib.h */

   for( int i = 0; i < 7; i++){
      printf("Enter number of books sold for Book %d: ", i+1);
      scanf("%d", &sale[i]);
   }

   for(int i = 0; i < 7; i++){
      if(sale[i] > sale[max]){
         max = i;
      }
   }
   if(max == 0){
       printf("\nBest-selling book is Book 1.\n");
   }
   else if(max == 1){
       printf("\nBest-selling book is Book 2.\n");
   }
   else if(max == 2){
       printf("\nBest-selling book is Book 3.\n");
   }
   else if(max == 3){
       printf("\nBest-selling book is Book 4.\n");
   }
   else if(max == 4){
       printf("\nBest-selling book is Book 5.\n");
   }
   else if(max == 5){
       printf("\nBest-selling book is Book 6.\n");
   }
   else{
       printf("\nBest-selling book is Book 7.\n");
   }     /*If there will be tie then compiler will automatically print 1st coming value of max. */
    printf("Thank You!");

   getche();   /*Pause the screen before existing the program, */
    
return 0;
}
