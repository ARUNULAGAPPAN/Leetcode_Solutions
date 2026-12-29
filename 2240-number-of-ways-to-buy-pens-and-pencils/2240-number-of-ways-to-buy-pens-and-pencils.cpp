class Solution {
public:
using ll = long long;
    long long waysToBuyPensPencils(int total, int cost1, int cost2) {
        ll res = 0;
        for(int i = 0 ; i <= total/cost1 ; i++){
            ll left = total - i*cost1;
            ll c = left/cost2;
            if(c == 0){
                res++;
            }
            else{
                res += c+1;
            }
        }
        return res;
    }
};