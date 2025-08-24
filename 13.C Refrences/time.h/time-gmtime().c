#include<stdio.h>
#include<time.h>

int main(){
    time_t now = time(NULL);  // get current time in seconds since Jan 1, 1970
    struct tm *gt = gmtime(&now);
    printf("%d",gt);
    return 0;
}