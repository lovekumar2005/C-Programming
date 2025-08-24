#include<stdio.h>
#include<time.h>

int main(){
    time_t now = time(NULL);  // get current time in seconds since Jan 1, 1970.
    struct tm *t = localtime(&now);   // convert time_t value into local time.
    
    printf("Current Local Time:\n");
    printf("%d-%d-%d %d:%d:%d",
           t->tm_mday,           // Day (1-31)
           t->tm_mon + 1,        // Month (0-11, so add 1)
           t->tm_year + 1900,    // Year since 1900
           t->tm_hour,           // Hour (0-23)
           t->tm_min,            // Minute (0-59)
           t->tm_sec             // Second (0-59)
    );          
    return 0;
}