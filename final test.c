
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

void generateRandom(int arr[], int size);
void printArray(int arr[], int size);
int countEvent(int arr[], int size);
int countOdd(int arr[], int size);
int findMax(int arr[], int size);
int findMin(int arr[], int size);
void printMultiplesOf10(int arr[], int size);
double getAverage(int arr[], int size);

// 메인 함수
int main() {
    int data[SIZE];

    srand(time(0));  // 난수 시드 설정

    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 배열 분석
    printf("짝수 개수: %d\n", countEvent(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}

// 난수 생성 (1~100)
void generateRandom(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        arr[i] = rand() % 100 + 1;
    }
}

// 배열 출력
void printArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 짝수 개수
int countEvent(int arr[], int size) {
    int i;
    int count = 0;

    for (i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}

// 홀수 개수
int countOdd(int arr[], int size) {
    int i;
    int count = 0;

    for (i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) {
            count++;
        }
    }
    return count;
}

// 최댓값
int findMax(int arr[], int size) {
    int i;
    int max = arr[0];

    for (i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// 최솟값
int findMin(int arr[], int size) {
    int i;
    int min = arr[0];

    for (i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

// 10의 배수 출력
void printMultiplesOf10(int arr[], int size) {
    int i;

    for (i = 0; i < size; i++) {
        if (arr[i] % 10 == 0) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
}

// 평균값 계산
double getAverage(int arr[], int size) {
    int i;
    int sum = 0;

    for (i = 0; i < size; i++) {
        sum += arr[i];
    }

    return (double)sum / size;
}
