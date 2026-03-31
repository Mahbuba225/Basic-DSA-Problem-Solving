#include <bits/stdc++.h>
using namespace std;

int countMajoritySubarrays(vector<int>& nums, int target) {
    int n = nums.size();

    vector<int> prefix(n + 1, 0);

    for (int i = 0; i < n; i++) {
        if (nums[i] == target)
            prefix[i + 1] = prefix[i] + 1;
        else
            prefix[i + 1] = prefix[i] - 1;
    }

    int count = 0;

    for (int i = 0; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (prefix[j] > prefix[i]) {
                count++;
            }
        }
    }

    return count;
}

int main() {
    int n, target;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;

    int result = countMajoritySubarrays(nums, target);

    cout << result << endl;

    return 0;
}
