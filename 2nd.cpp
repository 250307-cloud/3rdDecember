#include <iostream>
#include <vector>
using namespace std;

int findMiddleIndex(const vector<int>& nums)
{
    int n = nums.size();
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += nums[i];
    }

    int leftSum = 0;
    int rightSum;
    for (int i = 0; i < n; i++) {
        rightSum = total - leftSum - nums[i];
        if (leftSum == rightSum) {
            return i;
        }
        leftSum += nums[i];
    }

    return -1;
}

int main()
{
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << findMiddleIndex(nums) << endl;

    return 0;
}
