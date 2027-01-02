
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {-2, 3, -4};

    int maximum = nums[0];
    int minimum = nums[0];

    int answer = nums[0];

    for (int i = 1; i < nums.size(); i++) {

        int current = nums[i];

        if (current < 0) {
            swap(maximum, minimum);
        }

        maximum = max(current, maximum * current);

        minimum = min(current, minimum * current);

        answer = max(answer, maximum);
    }

    cout << "Maximum product: " << answer;

    return 0;
}
