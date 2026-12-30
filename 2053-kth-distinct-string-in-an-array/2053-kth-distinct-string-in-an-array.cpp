class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        int n=arr.size();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++) {
            mp[arr[i]]++;
        }
        for(int i=0;i<n;i++) {
            if(mp[arr[i]]>1) {
                continue;
            } else if(mp[arr[i]]==1) {
                k--;
                if(k==0) ans+=arr[i];
            }
        }
        return ans;
    }
};