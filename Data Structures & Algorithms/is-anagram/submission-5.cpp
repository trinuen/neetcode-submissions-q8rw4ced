class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        int n = s.size();
        unordered_map<char,int> s_count, t_count;
        for (int i=0; i < n; i++){
            s_count[s[i]]++;
            t_count[t[i]]++;
        }

        return s_count == t_count;
    }
};
