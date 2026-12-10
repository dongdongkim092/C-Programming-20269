// 과제 14번: 학생 점수 관리 (버블 정렬 이용)
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

// 학생 점수를 0~100 사이 난수로 저장
void inputScores(int score[], int size)
{
    for (int i = 0; i < size; i++)
        score[i] = rand() % 101;
}

// 점수 출력 (한 줄에 5명씩)
void printScores(int score[], int size)
{
    for (int i = 0; i < size; i++) {
        printf("%3d점  ", score[i]);
        if ((i + 1) % 5 == 0) printf("\n");
    }
}

// 버블 정렬 (내림차순: 높은 점수가 앞)
void bubbleSort(int score[], int size)
{
    int temp;
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (score[j] < score[j + 1]) {
                temp = score[j];
                score[j] = score[j + 1];
                score[j + 1] = temp;
            }
        }
    }
}

int main(void)
{
    int score[SIZE];
    int sum = 0;

    srand((unsigned int)time(NULL));

    inputScores(score, SIZE);
    printf("[정렬 전]\n");
    printScores(score, SIZE);

    bubbleSort(score, SIZE);
    printf("\n[정렬 후 - 내림차순]\n");
    printScores(score, SIZE);

    printf("\n[등수]\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%2d등: %3d점\n", i + 1, score[i]);
        sum += score[i];
    }

    printf("\n최고점: %d\n", score[0]);
    printf("최저점: %d\n", score[SIZE - 1]);
    printf("평균: %.2f\n", (double)sum / SIZE);

    return 0;
}