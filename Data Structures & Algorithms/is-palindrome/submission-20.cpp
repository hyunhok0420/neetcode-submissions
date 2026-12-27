class Solution {
public:
    bool isAlphNum(char c) {
        return (('a' <= c  && c <= 'z') 
        || ('A' <= c  && c <= 'Z') 
        || ('0' <= c  && c <= '9'));
    }

    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length() - 1;
        while(i < j) {
            while(i < j && !isAlphNum(s[i])) {
                cout << i;
                i++;
                cout << i  << endl;
            }
            while(i < j && !isAlphNum(s[j])) {
                cout << j;
                j--;
                cout << j << endl;
            }
            if((char)tolower(s[i]) != (char)tolower(s[j])) {
                cout << s[i] << ", ";
                cout << s[j];
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
