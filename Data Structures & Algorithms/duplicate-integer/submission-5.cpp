class Solution {
  public:
    bool hasDuplicate(vector<int> &nums) {
        unordered_map<int, bool> dup;

        for (auto &i : nums) {
            auto it = dup.find(i);
            if (it == dup.end()) {
                dup[i] = true;
            } else {
                return true;
            }
        }

        return false;
    }
};