class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string c ="";
        for(int i=0;i<words.size();i++){
            c += words[i];
            if(c == s) return true;
        }
        return false;
    }
};