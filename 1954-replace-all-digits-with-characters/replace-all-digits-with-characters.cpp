class Solution {
public:
    string replaceDigits(string s) {
        string j;
        for(int i = 0; i < s.size();i++){
            if(i % 2 != 0){
                char ch = int(s[i-1])+(s[i] - '0');
                j += ch;
            } 
            else j += s[i];
        }
        return j;
    }
};