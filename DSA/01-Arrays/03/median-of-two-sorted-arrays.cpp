
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

double findMedian(vector<int>& a, vector<int>& b) {

    // Always binary search on smaller array
    if (a.size() > b.size())
        return findMedian(b, a);

    int m = a.size();
    int n = b.size();

    int low = 0;
    int high = m;

    while (low <= high) {

        int cut1 = (low + high) / 2;
        int cut2 = (m + n + 1) / 2 - cut1;

        int left1 = (cut1 == 0)
                    ? INT_MIN : a[cut1 - 1];

        int right1 = (cut1 == m)
                     ? INT_MAX : a[cut1];

        int left2 = (cut2 == 0)
                    ? INT_MIN : b[cut2 - 1];

        int right2 = (cut2 == n)
                     ? INT_MAX : b[cut2];

        if (left1 <= right2 && left2 <= right1) {

            if ((m + n) % 2 == 0) {
                return (max(left1, left2) +
                        (double)min(right1, right2)) / 2.0;
            }

            return max(left1, left2);
        }

        else if (left1 > right2) {
            high = cut1 - 1;
        }

        else {
            low = cut1 + 1;
        }
    }

    return 0.0;
}

int main() {
    vector<int> a = {1, 3};
    vector<int> b = {2, 4};

    cout << findMedian(a, b);

    return 0;
}
