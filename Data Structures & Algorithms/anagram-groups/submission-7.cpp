class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> group;
        for (string word: strs){
            vector<int> count(26);
            for (char c: word){
                count[c - 'a']++;
            }
            string key = to_string(count[0]);
            for (int i=1; i < 26; ++i){
                key += ',' + to_string(count[i]);
            }
            group[key].push_back(word);
        }
        vector<vector<string>> result;
        for (auto& pair : group){
            result.push_back(pair.second);
        }
        return result;
    }
};
