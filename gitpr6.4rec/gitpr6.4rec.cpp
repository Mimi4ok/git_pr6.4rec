// gitpr6.4rec.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void fillArray(double* arr, int i, int n) {
    if (i == n) return;
    arr[i] = (rand() % 200 - 100) / 10.0;
    fillArray(arr, i + 1, n);
}

void printArray(double* arr, int i, int n) {
    if (i == n) { cout << endl; return; }
    cout << fixed << setprecision(2) << arr[i] << "   ";
    printArray(arr, i + 1, n);
}

double sumNegative(double* arr, int i, int n) {
    if (i == n) return 0;
    return (arr[i] < 0 ? arr[i] : 0) + sumNegative(arr, i + 1, n);
}

void findMinMaxIndex(double* arr, int i, int n, int& minIdx, int& maxIdx) {
    if (i == n) return;
    if (arr[i] < arr[minIdx]) minIdx = i;
    if (arr[i] > arr[maxIdx]) maxIdx = i;
    findMinMaxIndex(arr, i + 1, n, minIdx, maxIdx);
}

double productBetween(double* arr, int i, int minIdx, int maxIdx) {
    if (i >= maxIdx) return 1;
    return (i > minIdx ? arr[i] : 1) * productBetween(arr, i + 1, minIdx, maxIdx);
}

void sortEven(double* arr, int i, int j, int n) {
    if (i == n) return;
    if (j == n) { sortEven(arr, i + 1, i + 2, n); return; }

    if ((int)arr[i] % 2 == 0 && (int)arr[j] % 2 == 0 && arr[j] < arr[i]) {
        double tmp = arr[i]; arr[i] = arr[j]; arr[j] = tmp;
    }
    sortEven(arr, i, j + 1, n);
}

int main() {
    srand(time(NULL));
    int n;
    cout << "Enter n: ";
    cin >> n;

    double* arr = new double[n];
    fillArray(arr, 0, n);

    cout << "Original array:";
    printArray(arr, 0, n);

    double sumNeg = sumNegative(arr, 0, n);

    int minIdx = 0, maxIdx = 0;
    findMinMaxIndex(arr, 1, n, minIdx, maxIdx);
    if (minIdx > maxIdx) swap(minIdx, maxIdx);

    double prod = productBetween(arr, minIdx + 1, minIdx, maxIdx);

    cout << "Sum of negative elements = " << sumNeg << endl;
    cout << "Product between min and max elements = " << prod << endl;

    sortEven(arr, 0, 1, n);

    cout << "Array after sorting even elements:";
    printArray(arr, 0, n);

    delete[] arr;
    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
