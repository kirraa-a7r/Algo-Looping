#include <iostream>
#include <vector>
using namespace std;

vector<int> current;
vector<vector<int>> result;

// Rekursi untuk mencari semua kombinasi
void findComb(int idx, vector<int>& arr, int target) {
    // Jika mencapai akhir array
    if (idx == arr.size()) {
        int sum = 0;
        for (int x : current) sum += x;

        if (sum == target) result.push_back(current);
        return;
    }

    // Ambil arr[idx]
    current.push_back(arr[idx]);
    findComb(idx + 1, arr, target);

    // Tidak ambil arr[idx]
    current.pop_back();
    findComb(idx + 1, arr, target);
}

int main() {
    int n, target;
    cout << "Masukkan jumlah elemen array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Masukkan elemen array:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Masukkan target jumlah: ";
    cin >> target;

    findComb(0, arr, target);

    cout << "\nKombinasi yang jumlahnya = " << target << ":\n\n";
    for (auto &comb : result) {
        cout << "(";
        for (int i = 0; i < comb.size(); i++) {
            cout << comb[i];
            if (i < comb.size() - 1) cout << ", ";
        }
        cout << ")\n";
    }

    return 0;
}
