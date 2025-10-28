#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array (n-1 elements for range 1 to n): ";
    cin >> n;
    int arr[n];
    cout << "Enter sorted elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] != mid + 1)
            right = mid - 1;
        else
            left = mid + 1;
    }

    cout << "Missing number (Binary Search): " << left + 1 << endl;
    return 0;
}
