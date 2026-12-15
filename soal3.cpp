#include <iostream>
using namespace std;

int cariMinimum(int arr[], int n) {
    int min = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    return min;
}

int cariMaksimum(int arr[], int n) {
    int max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

float hitungRataRata(int arr[], int n) {
    int total = 0;

    for (int i = 0; i < n; i++) {
        total += arr[i];
    }

    return (float) total / n;
}

int main() {
    int arrA[10] = {11, 8, 5, 7, 12, 26, 3, 54, 33, 55};
    int pilihan;

    cout << "Data Array:" << endl;

    for (int i = 0; i < 10; i++) {
        cout << arrA[i] << " ";
    }

    cout << endl;

    cout << "\n===== MENU =====" << endl;
    cout << "1. Cari Minimum" << endl;
    cout << "2. Cari Maksimum" << endl;
    cout << "3. Hitung Rata-rata" << endl;
    cout << "4. Keluar" << endl;

    cout << "\nPilih menu: ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            cout << "Nilai minimum = "
                 << cariMinimum(arrA, 10) << endl;
            break;

        case 2:
            cout << "Nilai maksimum = "
                 << cariMaksimum(arrA, 10) << endl;
            break;

        case 3:
            cout << "Nilai rata-rata = "
                 << hitungRataRata(arrA, 10) << endl;
            break;

        case 4:
            cout << "Program selesai." << endl;
            break;

        default:
            cout << "Pilihan tidak tersedia." << endl;
    }

    return 0;
}