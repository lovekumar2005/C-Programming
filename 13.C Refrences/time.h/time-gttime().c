#include <stdio.h>
#include <time.h>

int main() {
    time_t now = time(NULL);            
    struct tm *gt = gmtime(&now);      // Convert to UTC/GMT time

    // Print GMT time in readable format
    printf("UTC/GMT Time:\n");
    printf("%02d-%02d-%d %02d:%02d:%02d\n",
           gt->tm_mday,         // Day of month
           gt->tm_mon + 1,      // Month (0-11, so +1)
           gt->tm_year + 1900,  // Year since 1900
           gt->tm_hour,         // Hours
           gt->tm_min,          // Minutes
           gt->tm_sec);         // Seconds

    return 0;
}
