#include <stdio.h>
#include <time.h>

int main() {
    struct tm myTime = {0};

    myTime.tm_year = 2025 - 1900;  // Years since 1900
    myTime.tm_mon = 7;             // August (0 = Jan, so 7 = August)
    myTime.tm_mday = 6;            // 6th
    myTime.tm_hour = 15;
    myTime.tm_min = 30;
    myTime.tm_sec = 0;

    time_t timeinsec = mktime(&myTime);  // Convert to time_t
    printf("%ld",timeinsec);

    return 0;
}
