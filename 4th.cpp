#include <iostream>
#include <vector>
using namespace std;

int countHillValley(const vector<int>& nums){
    vector<int> values;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        if (values.empty() || nums[i] != values.back()) {
            values.push_back(nums[i]);
        }
    }

    int count = 0;
    int size = values.size();
    for (int i = 1; i < size - 1; i++) {
        if (values[i] > values[i - 1] && values[i] > values[i + 1]) {
            count++;
        }
        else if (values[i] < values[i - 1] && values[i] < values[i + 1]) {
            count++;
        }
    }

    return count;
}

int main(){
    int n;
    cin >> n;
    
    vector<int> nums(n);
    for (int i = 0; i < n; i++){
        cin >> nums[i];
    }
    
    cout << countHillValley(nums) << endl;
    
    return 0;
}
