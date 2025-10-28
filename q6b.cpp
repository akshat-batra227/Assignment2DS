#include <iostream>
using namespace std;

struct Triple {
    int row, col, val;
};

int main() {
    int n1, n2;
    cout << "Enter number of non-zero elements in Matrix A: ";
    cin >> n1;
    Triple A[n1];
    cout << "Enter row col value for A:\n";
    for (int i = 0; i < n1; i++)
        cin >> A[i].row >> A[i].col >> A[i].val;

    cout << "Enter number of non-zero elements in Matrix B: ";
    cin >> n2;
    Triple B[n2];
    cout << "Enter row col value for B:\n";
    for (int i = 0; i < n2; i++)
        cin >> B[i].row >> B[i].col >> B[i].val;

    cout << "\nResult after addition (Triplet form):\n";
    for (int i = 0; i < n1; i++) {
        cout << A[i].row << " " << A[i].col << " " << A[i].val + B[i].val << endl;
    }
    return 0;
}
