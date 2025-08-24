#include<stdio.h>
#include<time.h>

int main(){
    time_t now = time(NULL);  // get current time in seconds since Jan 1, 1970.
    char *human_readable = ctime(&now);  // convert to time_t value to human readable time.
    printf("%s",human_readable);
    return 0;
}