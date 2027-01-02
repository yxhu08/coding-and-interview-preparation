
#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

int main() {

    vector<int> arr = {1, 2, 3, 10};

    sort(arr.begin(), arr.end());

    int n = arr.size();

    int median = arr[n / 2];

    long long operations = 0;

    for (int i = 0; i < n; i++) {
        operations += abs(arr[i] - median);
    }

    cout << "Minimum operations: "
         << operations;

    return 0;
}
