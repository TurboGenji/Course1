#include <iostream>
#include <Windows.h>
#include <cstdlib>
#include <math.h>
using namespace std;

void bubble_sort(int* const arr, const int n) //Сортировка Пузырьком
{
    for (int j = 0; j < n - 1; j++) {
        for (int i = j + 1; i < n; i++) {
            if (arr[i] < arr[j]) {
                swap(arr[j], arr[i]);
            }
        }
    }
}

void quickSort(int* array, int low, int high)
{
    int i = low;
    int j = high;
    int ot = array[(i + j) / 2];
    int temp;

    while (i <= j)
    {
        while (array[i] < ot)
            i++;
        while (array[j] > ot)
            j--;
        if (i <= j)
        {
            temp = array[i];
            array[i] = array[j];
            array[j] = temp;
            i++;
            j--;
        }
    }
    if (j > low)
        quickSort(array, low, j);
    if (i < high)
        quickSort(array, i, high);
}

int main() {
    setlocale(LC_ALL, "ru");
    int maxSize = 1000;
    for (int i = 1; i <= 3; i++, maxSize += 1000) {
        cout << "Цикл номер " << i << endl;
        int* A, * B;
        A = new int[maxSize];
        B = new int[maxSize];
        for (int i = 0; i < maxSize; i++) {
            A[i] = rand() % maxSize;
        }
        int maxB = 0;
        for (int i = 1; i < maxSize; i += 2) {
            if (A[i + 1] % 2 == 1) B[maxB++] = A[i];
        }
        int* temp1 = new int[maxB];
        int* temp2 = new int[maxB];
        maxB--;
        for (int i = 0; i < maxB; i++) temp2[i] = temp1[i] = B[i];
        bubble_sort(temp1, maxB);
        for (int i = 0; i < maxB; i++) cout << temp1[i] << ' ';
        cout << endl << endl;
        quickSort(temp2, 0, maxB);
        for (int i = 0; i < maxB; i++) cout << temp2[i] << ' ';
        cout << endl << endl << endl;
        delete[] temp1;
        delete[] temp2;
        delete[] B;
        delete[] A;
    }
}