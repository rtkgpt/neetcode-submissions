class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> arr(26, 0);

        if (s.length() != t.length())
        return false;

        for (auto i : s) {
            arr[i - 'a']++;
        }

        for (auto i : t) {
            arr[i - 'a']--;
        }

        for (int i : arr) {
            if (i > 0) {
                return false;
            }
        }

        return true;
    }
};
