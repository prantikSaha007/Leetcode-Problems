class Solution {
public:
    bool consecutive(char a,char b) {
        int diff=a-b;
        if(diff<0) diff=-diff;
        return diff==1 || diff==25;
    }
    string resultingString(string s) {
        int n=s.size();
        string ans="";
        for(char c:s) {
            if(!ans.empty() && consecutive(ans.back(),c)) {
                ans.pop_back();
            } else {
                ans.push_back(c);
            }
        }
        return ans;
    }
};