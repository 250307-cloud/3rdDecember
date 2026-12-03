#include <iostream>
#include <vector>
using namespace std;

int getMaximumGenerated(int n)
{
    vector<int> nums(n + 1);
    nums[0] = 0;

    if (n == 0) {
        return 0;
    }

    nums[1] = 1;
    int largest = 1;

    for (int i = 2; i <= n; i++) {
        if (i % 2 == 0) {
            nums[i] = nums[i / 2];
        }
        else {
            nums[i] = nums[i / 2] + nums[i / 2 + 1];
        }

        if (nums[i] > largest) {
            largest = nums[i];
        }
    }

    return largest;
}

int main()
{
    int n;
    cin >> n;

    cout << getMaximumGenerated(n) << endl;

    return 0;
}
