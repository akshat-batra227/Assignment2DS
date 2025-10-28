#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter order of symmetric matrix: ";
    cin >> n;

    int size = (n * (n + 1)) / 2;
    int sym[size];
    cout << "Enter lower triangle elements (including diagonal):\n";
    for (int i = 0; i < size; i++)
        cin >> sym[i];

    cout << "\nSymmetric Matrix:\n";
    int k = 0;
    int index;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i >= j)
                index = i * (i + 1) / 2 + j;
            else
                index = j * (j + 1) / 2 + i;
            cout << sym[index] << " ";
        }
        cout << endl;
    }
    return 0;
}
