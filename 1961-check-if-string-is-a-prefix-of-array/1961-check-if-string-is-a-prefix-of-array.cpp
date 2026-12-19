class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int i=0;
        for(const string& word:words) {
            if(word.size()>s.size()-i) return false;

            for(char ch:word) {
                if(s[i]!=ch) return false;
                i++;
            }
            if(i==s.size()) return true;
        }
        return false;
    }
};