#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
// --- Заповнення масиву рекурсивно ---
void fillArrayRec(int arr[], int size, int i, int min, int max) {
    if (i >= size) return;
    arr[i] = min + rand() % (max - min + 1);
    fillArrayRec(arr, size, i + 1, min, max);
}
// --- Виведення масиву рекурсивно ---
void printArrayRec(const int arr[], int size, int i) {
    if (i >= size) {
        cout << endl;
        return;
    }
    cout << setw(4) << arr[i];
    printArrayRec(arr, size, i + 1);
}
// --- Підрахунок кількості (рекурсивно) ---
int countNegNot3Rec(const int arr[], int size, int i) {
    if (i >= size) return 0;
    int add = (arr[i] < 0 && arr[i] % 3 != 0) ? 1 : 0;
    return add + countNegNot3Rec(arr, size, i + 1);
}
// --- Обчислення суми (рекурсивно) ---
int sumNegNot3Rec(const int arr[], int size, int i) {
    if (i >= size) return 0;
    int add = (arr[i] < 0 && arr[i] % 3 != 0) ? arr[i] : 0;
    return add + sumNegNot3Rec(arr, size, i + 1);
}
// --- Заміна таких елементів нулями (рекурсивно) ---
void replaceNegNot3Rec(int arr[], int size, int i) {
    if (i >= size) return;
    if (arr[i] < 0 && arr[i] % 3 != 0)
        arr[i] = 0;
    replaceNegNot3Rec(arr, size, i + 1);
}
// --- Головна функція ---
int main() {
    const int SIZE = 24;
    int x[SIZE];

    srand((unsigned)time(0));

    fillArrayRec(x, SIZE, 0, -17, 53);

    cout << "Початковий масив:\n";
    printArrayRec(x, SIZE, 0);

    int count = countNegNot3Rec(x, SIZE, 0);
    int sum = sumNegNot3Rec(x, SIZE, 0);

    cout << "\nКількість елементів, що < 0 і не кратні 3: " << count << endl;
    cout << "Сума таких елементів: " << sum << endl;

    replaceNegNot3Rec(x, SIZE, 0);

    cout << "\nМасив після заміни:\n";
    printArrayRec(x, SIZE, 0);

    return 0;
}