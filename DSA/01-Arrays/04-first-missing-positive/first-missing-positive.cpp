
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {3, 4, -1, 1};

    int n = nums.size();

    // Step 1: Place every valid positive number
    // at its correct index using Cyclic Sort
    for (int i = 0; i < n; i++) {

        while (nums[i] >= 1 &&
               nums[i] <= n &&
               nums[nums[i] - 1] != nums[i]) {

            swap(nums[i], nums[nums[i] - 1]);
        }
    }

    // Step 2: Find the first missing positive number
    for (int i = 0; i < n; i++) {

        if (nums[i] != i + 1) {
            cout << "Smallest missing positive: "
                 << i + 1;
            return 0;
        }
    }

    // Step 3: If all numbers from 1 to n are present
    cout << "Smallest missing positive: " << n + 1;

    return 0;
}
