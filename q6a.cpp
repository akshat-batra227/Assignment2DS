#include <iostream>
using namespace std;

struct Triple {
    int row, col, val;
};

int main() {
    int n;
    cout << "Enter number of non-zero elements: ";
    cin >> n;

    Triple A[n];
    cout << "Enter row col value for each element:\n";
    for (int i = 0; i < n; i++)
        cin >> A[i].row >> A[i].col >> A[i].val;

    cout << "\nTranspose Matrix (Triplet form):\n";
    for (int i = 0; i < n; i++)
        cout << A[i].col << " " << A[i].row << " " << A[i].val << endl;

    return 0;
}
