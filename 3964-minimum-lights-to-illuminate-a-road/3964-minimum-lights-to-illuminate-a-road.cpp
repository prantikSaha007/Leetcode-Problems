class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int>copy=lights;
        int n=copy.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++) {
            if(copy[i]>0) {
                int left=max(0,i-copy[i]);
                int right=min(n-1,i+copy[i]);
                diff[left]++;
                diff[right+1]--;
            }
        }
        vector<bool>cover(n,false);
        int active=0;
        for(int i=0;i<n;i++) {
            active+=diff[i];
            if(active>0) {
                cover[i]=true;
            }
        }
        int ans=0;
        int i=0;
        while(i<n) {
            if(!cover[i]) {
                ans++;
                i+=3;
            } else {
                i++;
            }
        }
        return ans;
    }
};