#include <stdio.h>
#include <time.h>

int main() {
    struct tm date1 = {0}, date2 = {0};

    // Set date 1 → August 6, 2025
    date1.tm_year = 2025 - 1900;
    date1.tm_mon = 7;   // August (0 = Jan)
    date1.tm_mday = 6;

    // Set date 2 → August 9, 2025
    date2.tm_year = 2025 - 1900;
    date2.tm_mon = 7;
    date2.tm_mday = 9;

    // Convert both to time_t
    time_t t1 = mktime(&date1);
    time_t t2 = mktime(&date2);

    // Find the difference
    double seconds = difftime(t2, t1);

    printf("Difference: %.0f seconds\n", seconds);

    return 0;
}
