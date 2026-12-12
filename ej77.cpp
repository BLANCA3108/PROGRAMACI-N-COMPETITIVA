#include <iostream>
using namespace std;

void quickSort(int arr[], int ini, int fin) {
    int i = ini, j = fin;
    int pivote = arr[(ini + fin) / 2];
    while (i <= j) {
        while (arr[i] < pivote) {
            i++;
        }
        while (arr[j] > pivote) {
            j--;
        }
        if (i <= j) {
            int aux = arr[i];
            arr[i] = arr[j];
            arr[j] = aux;
            i++;
            j--;
        }
    }
    if (ini < j) {
        quickSort(arr, ini, j);
    }
    if (i < fin) {
        quickSort(arr, i, fin);
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    quickSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}