class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> byLength;

        for (auto s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            byLength[key].push_back(s);
        }

        vector<vector<string>> ans;

        for (auto it : byLength)
        ans.push_back(it.second);

        return ans;
    }
};
