class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        vector<pair<int,char>> v;
        string ans;
        for(int i = 0; i < indices.size();i++){
            v.push_back({indices[i],s[i]});
        }
        sort(v.begin(),v.end());
        for(int i = 0; i < s.size();i++){
            ans += v[i].second;
        }
        return ans;
    }
};