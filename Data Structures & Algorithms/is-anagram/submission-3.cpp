class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> vec(26);
        if(s.length() != t.length()) {
            return false;
        }
        for(const auto& s_char : s) {
            vec[s_char - 'a']++;
        }
        for(const auto& t_char : t) {
            vec[t_char - 'a']--;
        }
        for(const auto& num : vec) {
            if(num != 0) {
                return false;
            }
        }
        return true;
    }
};
