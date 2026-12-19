class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output(nums.size(), 1);
        vector<int> pref(nums.size(), 1);
        vector<int> suff(nums.size(), 1);
        int n = nums.size();
        pref[0] = nums[0];
        suff[n- 1] = nums[n - 1];

        for (int i = 1; i < n; ++i) {
            pref[i] = pref[i-1] * nums[i];
            suff[n - 1 - i] = suff[n - i] * nums[n - 1 - i];
        }

        output[0] = suff[1];
        output[n - 1] = pref[n-2];
        for (int i = 1; i < n - 1; ++i) {
            output[i] = pref[i - 1] * suff[i +  1];
        }

        return output;
    }
};
