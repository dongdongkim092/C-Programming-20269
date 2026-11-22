
//12주차실습

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

void swap(int* a, int* b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void selectionSort(int* array, int size)
{
    int most;
    for (int i = 0; i < size - 1; i++) {
        most = i;
        for (int j = i + 1; j < size; j++) {
            if (array[most] < array[j]) most = j;
        }
        swap(&array[i], &array[most]);
    }
}

int main()
{
    int number[SIZE] = { 0 };
    int most;
    int temp;
    srand(time(NULL));

    for (int i = 0; i < SIZE; i++) {
        number[i] = (rand() % 10000) + 1;
    }

    selectionSort(number, SIZE);

    for (int i = 0; i < SIZE; i++) {
        printf("%5d\t", number[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    return 0;
}

//12주차 강의 내용
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

void inputRandomArray(int* array, int size) {
    for (int i = 0; i < size; i++) {
        *(array + i) = rand() % 100;
    }

}
void printArray(int* array, int size)
{
    for (int i = 0; i < size; i++) {
        printf("%3d\t", *(array + i));
        if ((i + 1) % 10 == 0) printf("\n");
    }
}
int main()
{
    int number[SIZE];

    srand(time(NULL));
    inputRandomArray(number, SIZE);
    printArray(number, SIZE);

    return 0;
}