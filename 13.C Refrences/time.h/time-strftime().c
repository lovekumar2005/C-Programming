#include<stdio.h>
#include<time.h>

int main(){
    time_t now = time(NULL);  // get current time in seconds since Jan 1, 1970.
    struct tm *t = localtime(&now);   // convert time_t value into local time.
    char timee[100];
    strftime(timee, sizeof(timee), "%Y-%m-%d %H:%M:%S",t);  // convert struct tm into formated time
    printf("%s",timee);
    return 0;
}