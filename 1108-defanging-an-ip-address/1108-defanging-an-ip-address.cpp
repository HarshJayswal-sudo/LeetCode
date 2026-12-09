class Solution {
public:
    string defangIPaddr(string address) {
        string dot = "[.]";
        string ans;
        for(char c: address){
            if(c == '.'){
                ans += dot;
            } else{ans += c;}
        }
        return ans;
    }
};