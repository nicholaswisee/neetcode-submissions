class Solution {
  public:
    bool isAnagram(string s, string t) {
        unordered_set<char> lets;
        unordered_map<char, int> smap;
        unordered_map<char, int> tmap;

        for (auto i : s) {
            lets.insert(i);
            auto l = smap.find(i);
            if (l == smap.end()) {
                smap[i] = 1;
            } else {
                smap[i] += 1;
            }
        }

        for (auto i : t) {
            auto c = lets.find(i);
            if (c == lets.end()) {
                return false;
            }

            auto l = tmap.find(i);
            if (l == tmap.end()) {
                tmap[i] = 1;
            } else {
                tmap[i] += 1;
            }
        }

        // check char set
        for (char c : lets) {
            if (smap[c] != tmap[c]) {
                return false;
            }
        }

        return true;
    }
};