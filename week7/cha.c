#include <stdio.h>

struct Student {
    char name[20];
    int id;
    int grades[4];
    float avg;
};

int main() {
    struct Student s[3];
    char *subjects[] = {"Math", "English", "Science", "History"};

    for (int i = 0; i < 3; i++) {
        printf("Enter name, ID, and 4 grades for student %d:\n", i + 1);
        scanf("%s %d %d %d %d %d",
              s[i].name, &s[i].id,
              &s[i].grades[0], &s[i].grades[1],
              &s[i].grades[2], &s[i].grades[3]);

        s[i].avg = (s[i].grades[0] + s[i].grades[1] +
                    s[i].grades[2] + s[i].grades[3]) / 4.0;
        printf("\n");
    }

    printf("Student Averages:\n");
    int topStudent = 0;
    for (int i = 0; i < 3; i++) {
        printf("%s (ID: %d): %.2f\n", s[i].name, s[i].id, s[i].avg);
        if (s[i].avg > s[topStudent].avg)
            topStudent = i;
    }

    printf("\nTop Student: %s with %.2f\n", s[topStudent].name, s[topStudent].avg);

    printf("\nSubject Averages:\n");
    int topSubject = 0;
    float subjectAvg[4];
    for (int j = 0; j < 4; j++) {
        subjectAvg[j] = (s[0].grades[j] + s[1].grades[j] + s[2].grades[j]) / 3.0;
        printf("%s: %.2f\n", subjects[j], subjectAvg[j]);
        if (subjectAvg[j] > subjectAvg[topSubject])
            topSubject = j;
    }

    printf("\nTop Subject: %s with average %.2f\n",
           subjects[topSubject], subjectAvg[topSubject]);

    return 0;
}