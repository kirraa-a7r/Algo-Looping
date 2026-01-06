#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Masukkan angka-angka:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nKombinasi yang mungkin:\n";
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            cout << "{" << arr[i] << " , " << arr[j] << "}" << endl;
        }
    }

    return 0;
}
