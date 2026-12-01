#include <string>
class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for (string str: strs){
            res += to_string(str.size()) + '#' + str;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while (i < s.size()){
            int start = i;
            while (s[i] != '#'){
                i++;
            }
            int length = stoi(s.substr(start,i-start));
            res.push_back(s.substr(i+1, length));
            i = i+length+1;
        }
        return res;
    }
};
