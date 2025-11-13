#include <stdio.h>

float checkacademicstanding(int sub1, int sub2, int sub3) {
    float average = (sub1 + sub2 + sub3) / 3.0;

    if (average >= 50.0 && (sub1 >= 40 && sub2 >= 40 && sub3 >= 40)) {
        printf("Result: PASS\n");
    } else {
        printf("Result: FAIL\n");
        if (average < 50.0) {
            printf("Reason: Average (%.2f) is below 50.0\n", average);
        }
        if(sub1 < 40) {
            printf("Reason: Subject 1 is below 40.\n");
        }
        if(sub2 < 40) {
	        printf("Reason: Subject 2 is below 40.\n");
		}
        if(sub3 < 40) {
            printf("Reason: Subject 3 is below 40.\n");    
		}
}
    return average;
}

int main() {
    int sub1, sub2, sub3;

    printf("Enter marks for Subject 1 (0-100): ");
    scanf("%d", &sub1);

    printf("Enter marks for Subject 2 (0-100): ");
    scanf("%d", &sub2);

    printf("Enter marks for Subject 3 (0-100): ");
    scanf("%d", &sub3);

    float avg = checkacademicstanding(sub1, sub2, sub3);

    printf("Your final average is: %.2f\n", avg);

    return 0;
}
