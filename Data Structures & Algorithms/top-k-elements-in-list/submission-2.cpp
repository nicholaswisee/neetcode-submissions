class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        vector<vector<int>> buckets(nums.size() + 1);

        for (auto& [num, count] : freq) {
            buckets[count].push_back(num);
        }

        vector<int> results;

        for (int i = nums.size(); i > 0; --i) {
            for(int num : buckets[i]) {
                results.push_back(num);

                if (results.size() == k) {
                    return results;
                }
            }
        }

        return results;
    }
};
