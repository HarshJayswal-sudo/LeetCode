class Solution {
public:
    string frequencySort(string s) {
    unordered_map<char,int> m;

    for(char c : s) {
        m[c]++;
    }

    vector<pair<char,int>> v(m.begin(), m.end());

    sort(v.begin(), v.end(),
         [](const auto& a, const auto& b) {
             return a.second > b.second;
         });

    string ans;

    for(auto &[ch, count] : v) {
        ans.append(count, ch);
    }

    return ans;
}
};