#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static double read_score(const char *prompt) {
    char buf[128];
    double v;
    while (1) {
        printf("%s", prompt);
        if (!fgets(buf, sizeof buf, stdin)) {
            fprintf(stderr, "\nInput error or EOF. Exiting.\n");
            exit(1);
        }
        buf[strcspn(buf, "\n")] = '\0';
        if (sscanf(buf, "%lf", &v) == 1) {
            if (v >= 0.0 && v <= 100.0) return v;
            printf("Please enter a value between 0 and 100.\n");
        } else {
            printf("Invalid number. Please try again.\n");
        }
    }
}

int main(void) {
    char name[50];
    double academic, skills, goals, consistency, growth;
    double total, percentage;

    printf("=====================================\n");
    printf("       STUDENT SUCCESS ANALYSIS\n");
    printf("=====================================\n\n");

    printf("Enter Student Name: ");
    if (!fgets(name, sizeof name, stdin)) {
        fprintf(stderr, "Failed to read name. Exiting.\n");
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';

    academic    = read_score("\nEnter Academic Achievement score (0-100): ");
    skills      = read_score("Enter Skill Development score (0-100): ");
    goals       = read_score("Enter Goal Setting score (0-100): ");
    consistency = read_score("Enter Consistency score (0-100): ");
    growth      = read_score("Enter Personal Growth score (0-100): ");

    total = academic + skills + goals + consistency + growth;
    percentage = total / 5.0;

    printf("\n=====================================\n");
    printf("           SUCCESS REPORT\n");
    printf("=====================================\n\n");

    printf("Student Name          : %s\n", name);
    printf("Academic Achievement  : %.2f\n", academic);
    printf("Skill Development     : %.2f\n", skills);
    printf("Goal Setting          : %.2f\n", goals);
    printf("Consistency           : %.2f\n", consistency);
    printf("Personal Growth       : %.2f\n", growth);

    printf("\nOverall Success Score : %.2f%%\n", percentage);

    if (percentage >= 80.0) {
        printf("Level: Excellent\n");
        printf("Message: You are on a strong path toward success!\n");
    } else if (percentage >= 60.0) {
        printf("Level: Good\n");
        printf("Message: Keep improving and stay consistent.\n");
    } else if (percentage >= 40.0) {
        printf("Level: Average\n");
        printf("Message: Set clear goals and work consistently.\n");
    } else {
        printf("Level: Needs Improvement\n");
        printf("Message: Focus on learning, skills, and personal growth.\n");
    }

    printf("\n=====================================\n");
    printf("Success is a journey of learning,\n");
    printf("growth, consistency, and determination.\n");
    printf("=====================================\n");

    return 0;
}
