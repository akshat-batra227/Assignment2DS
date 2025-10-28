#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter order of tri-diagonal matrix: ";
    cin >> n;

    int size = 3 * n - 2;
    int tri[size];
    cout << "Enter " << size << " elements (lower, main, upper diagonals):\n";
    for (int i = 0; i < size; i++)
        cin >> tri[i];

    cout << "\nTri-Diagonal Matrix:\n";
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (abs(i - j) > 1)
                cout << "0 ";
            else
                cout << tri[k++] << " ";
        }
        cout << endl;
    }
    return 0;
}
