#include <stdio.h>

int main() {
    int physics, chemistry, biology, english, urdu;
    int totalMarks;
    float overallAverage, scienceAverage, artsAverage;

    physics = 85;
    chemistry = 90;
    biology = 80;
    english = 75;
    urdu = 95;

    // Calculate the total marks
    totalMarks = physics + chemistry + biology + english + urdu;

    // Calculate averages
    scienceAverage = (float)(physics + chemistry + biology) / 3;
    artsAverage = (float)(english + urdu) / 2;
    overallAverage = (float)totalMarks / 5;

    printf("Subject Wise Marks\n");
    printf("Physics: %d\n", physics);
    printf("Chemistry: %d\n", chemistry);
    printf("Biology: %d\n", biology);
    printf("English: %d\n", english);
    printf("Urdu: %d\n\n", urdu);

    printf("Total Marks: %d\n", totalMarks);
    printf("Overall Average Marks: %.2f\n", overallAverage);
    printf("Average in Science Subjects: %.2f\n", scienceAverage);
    printf("Average in Arts Subjects: %.2f\n", artsAverage);

    return 0;
}
