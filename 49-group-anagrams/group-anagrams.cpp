class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        groups.reserve(strs.size());

        for (const string& s : strs) {
            int freq[26] = {0};
            for (char c : s) {
                freq[c - 'a']++;
            }

            string key;
            key.reserve(26 * 2);
            for (int i = 0; i < 26; i++) {
                key.push_back('#');
                key += to_string(freq[i]);
            }

            groups[key].push_back(s);
        }

        vector<vector<string>> result;
        result.reserve(groups.size());
        for (auto& [key, bucket] : groups) {
            result.push_back(move(bucket));
        }
        return result;
    }
};