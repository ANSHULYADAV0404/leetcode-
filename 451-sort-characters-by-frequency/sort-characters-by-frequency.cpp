class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for (char c : s) {
            mp[c]++;
        }
        vector<vector<char>> buckets(s.size() + 1);
        for (unordered_map<char, int>::iterator it = mp.begin(); it != mp.end(); it++) {
            char ch = it->first;
            int freq = it->second;
            buckets[freq].push_back(ch);
        }
        string ans = "";
        for (int freq = s.size(); freq >= 1; freq--) {
            for (int j = 0; j < buckets[freq].size(); j++) {
                ans.append(freq, buckets[freq][j]);
            }
        }
        return ans;
    }
};