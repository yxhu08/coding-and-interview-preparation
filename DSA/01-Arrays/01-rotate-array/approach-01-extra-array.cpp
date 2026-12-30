
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter K: ";
    cin >> k;

    k = k % n;

    vector<int> result(n);

    for (int i = 0; i < n; i++) {
        result[(i + k) % n] = arr[i];
    }

    cout << "Rotated array: ";

    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    return 0;
}
