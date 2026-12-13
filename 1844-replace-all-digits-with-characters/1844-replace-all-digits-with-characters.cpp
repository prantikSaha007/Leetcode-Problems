class Solution {
public:
    char shift(char& c,int a) {
        return c+a;
    }
    string replaceDigits(string s) {
        int n=s.size();
        string ans="";
        for(int i=0;i<n;i++) {
            if(i%2!=0) {
                ans+=shift(s[i-1],s[i]-'0');
            } else {
                ans+=s[i];
            }
        }
        return ans;
    }
};