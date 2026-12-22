class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>ch(26,0);
        for(int i=0;i<n;i++) {
            ch[s[i]-'a']++;
        }
        sort(ch.begin(),ch.end(),greater());
        for(int i=0;i<26;i++) {
            if(ch[i]>0) {
                k--;
                ch[i]=0;
            }
            if(k==0) break;
        }
        int ans=0;
        for(int i=0;i<26;i++) {
            ans+=ch[i];
        }
        return ans;
    }
};