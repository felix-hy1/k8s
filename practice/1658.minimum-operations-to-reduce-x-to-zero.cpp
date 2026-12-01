#include <bits/stdc++.h>
#include <numeric>
using namespace std;

class Solution {
public:
    // 滑动窗口达到sum - x, 滑动窗口内元素数量尽可能大, 消除的元素就尽可能小
    int minOperations(vector<int>& nums, int x) {
        int target = accumulate(nums.begin(), nums.end(), 0) - x;
        if (target < 0) return -1;
        int cnt = -1;    // 最长滑动窗口, 不能为0, 因为可能需要删除所有数组元素
        int sum = 0;

        for (int l = 0, r = 0; r < nums.size(); r++) {
            sum += nums[r];
            // 大于就弹出左边元素
            while (sum > target) {
                sum -= nums[l];
                l++;
            }
            // 有可能弹出左边元素后, 使得sum == target成立, 所以放后面
            if (sum == target) {
                cnt = max(cnt, r - l + 1);
            }
        }

        return cnt == -1 ? -1 : nums.size() - cnt;
    }
};
