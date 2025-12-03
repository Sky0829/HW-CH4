#include <stdio.h>
#include <stdlib.h>
#define STUDENTS 3
#define EXAMS 4

// 函式原型宣告
int minimum(const int grades[][EXAMS], int pupils, int tests);
int maximum(const int grades[][EXAMS], int pupils, int tests);
double average(const int setOfGrades[], int tests);
void printArray(const int grades[][EXAMS], int pupils, int tests);

int main (void)
{
    int student;
    
    // 學生考試成績，3 位學生 (rows)，4 個成績 (columns)
    const int studentGrades [STUDENTS][EXAMS] =
    {
        {77, 68, 86, 73},
        {96, 87, 89, 78},
        {70, 90, 86, 81}
    };
    
    printf("The array is:\n");
    printArray(studentGrades, STUDENTS, EXAMS);
    
    // 找出所有成績中的最低分和最高分
    printf("\n\nLowest grade: %d\nHighest grade: %d\n", 
           minimum(studentGrades, STUDENTS, EXAMS),
           maximum(studentGrades, STUDENTS, EXAMS));
           
    // 計算每位學生的平均成績
    for (student=0; student<STUDENTS; student++)
    {
        printf("The average grade for student %d is %.2f\n", 
               student, average(studentGrades[student], EXAMS));
    }
    
    system("pause");
    return 0;
}