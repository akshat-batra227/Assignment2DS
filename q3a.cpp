#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter value of n (array will have n-1 elements): ";
    cin >> n;

    int arr[n - 1];
    cout << "Enter " << n - 1 << " sorted elements:\n";
    for (int i = 0; i < n - 1; i++)
        cin >> arr[i];

    int total = n * (n + 1) / 2;  // Sum of 1 to n
    int sum = 0;
    for (int i = 0; i < n - 1; i++)
        sum += arr[i];

    cout << "Missing number (Linear): " << total - sum << endl;
    return 0;
}
