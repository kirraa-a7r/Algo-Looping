#include <iostream>
using namespace std;

int main() {
    const int n = 5;     // ukuran array sudah tetap 5
    int arr[n];

    // Input 5 elemen dari user
    cout << "Masukkan 5 elemen:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nElemen duplikat: ";

    bool found = false;

    // Cek duplikat
    for (int i = 0; i < n; i++) {
        bool sudahDicek = false;

        // Cek apakah elemen ini sudah pernah dicek sebelumnya
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                sudahDicek = true;
                break;
            }
        }

        if (sudahDicek) continue;

        // Hitung kemunculan elemen
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > 1) {
            cout << arr[i] << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "Tidak ada elemen duplikat.";
    }

    cout << endl;
    return 0;
}
