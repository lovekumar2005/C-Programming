#include<stdio.h>
#include<time.h>

int main(){
    time_t now = time(NULL);  // get current time in seconds since Jan 1, 1970
    printf("%ld",now);
    
    return 0;
}