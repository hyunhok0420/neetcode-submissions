class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(const auto& str: strs) {
            encoded += "/" + to_string(str.size()) + "/" + str;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded; 
        int pos = 0;        
        while(pos < s.size()) {
            // do i need to error check this?
            if(s[pos] == '/') {
                pos++;
                // this is horrendous coding
                string num = "";
                while(s[pos] != '/') {
                    num += s[pos];
                    pos++;
                }
                pos++;
                string word = s.substr(pos, stoi(num));
                decoded.push_back(word);
                pos += stoi(num);
            // until next "/" get the size of stirng afterwards
            // decode
            // move counter byu "/" + "##" + "/" + "..."
            }
        }
        return decoded;
         
    }
};
