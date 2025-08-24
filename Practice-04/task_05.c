#include<stdio.h>

void take_GPA(float arr[], int size){
    for(int i = 0; i < size; i++){
        printf("Enter GPA for subject %d: ", i+1);
        scanf("%f", &arr[i]);
    }
}

void print_GPA(float arr[], int size){
    for(int i = 0; i < size; i++){
        printf("Subject %d: %.2f\n", i+1, arr[i]);
    }
}

float find_CGPA(float arr[], int size){
    float sum = 0;
    for(int i = 0; i < size; i++){
        sum += arr[i];
    }
    return sum / size;
}

float find_max_GPA(float arr[], int size){
    float max = arr[0];
    for(int i = 1; i < size; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}

int CGPA_greater3(float arr[], int size){
    int count = 0;
    for(int i = 0; i < size; i++){
        if(arr[i] > 3.0){
            count++;
        }
    }
    return count;
}

int main(){
    float GPA[2][2];
    float CGPA[2];
    int students = 2;
    int subjects = 2;

    for(int i = 0; i < students; i++){
        printf("\nEnter GPA for student %d:\n", i+1);
        take_GPA(GPA[i], subjects);
    }

    printf("\n");
    for(int i = 0; i < students; i++){
        printf("\nGPA of student %d is:\n", i+1);
        print_GPA(GPA[i], subjects);
        CGPA[i] = find_CGPA(GPA[i], subjects);
        printf("CGPA of student %d is %.2f\n", i+1, CGPA[i]);
    }

    printf("\nHighest CGPA is %.2f", find_max_GPA(CGPA, students));
    printf("\nNumber of students with CGPA greater than 3.0 is %d", CGPA_greater3(CGPA, students));

    return 0;
}
