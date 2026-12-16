
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> keep(n, 1);
        vector<int> del(n, 0);

        int ans = 0;

        for(int i = 0; i < n; i++) {

            if(i > 0 && nums[i] >= nums[i-1]) {
                keep[i] = keep[i-1] + 1;
                del[i] = max(del[i], del[i-1] + 1);
            }

            if(i >= 2 && nums[i] >= nums[i-2]) {
                del[i] = max(del[i], keep[i-2] + 1);
            }

            ans = max(ans, keep[i]);
            ans = max(ans, del[i]);
        }

        return min(ans, n-1)+1;
    }
};
