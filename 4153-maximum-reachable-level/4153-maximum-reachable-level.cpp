class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t>0) {
            if(x<70) {
                if(t-fastRate>=0) {
                    x++;
                }
                t-=fastRate;
            } else if(x>=70) {
                if(t-slowRate>=0) {
                    x++;
                }
                t-=slowRate;
            }
        }
        if(x>100) {
            return 100;
        }else {
            return x;
        }
    }
};