class Solution {
public:
    int nonSpecialCount(int l, int r) {
        int n = sqrt(r);

        vector<bool>pr(n+1,true);
        pr[0] = false;
        pr[1] = false;

        for(int i = 2 ; i*i<= n ; i++){
            if(pr[i]){
                for(int j = i*i ; j <= n; j+= i){
                    pr[j] = false;
                }
            }
        }

        int sp = 0;

        for(int i = 2 ; i <= n ; i++){
            if(pr[i]){
                int s = i*i;
                if(s >= l && s <= r){
                    ++sp;
                }
            }
        }
        return (r - l + 1) - sp;
    }
};