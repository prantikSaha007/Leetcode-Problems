class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n=word.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++) {
            mp[word[i]]++;
        }
        int ans=0;
        for(int i=0;i<chars.size();i++) {
            ans+=min(mp[chars[i]],limits[i]);
        }
        return ans;
    }
};