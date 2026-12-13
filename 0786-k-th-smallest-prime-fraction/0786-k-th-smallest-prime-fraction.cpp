class Solution {
public:
    int p=0,q=1;
    int sol(double mid,vector<int>&arr){
        int n=arr.size();
        int cnt=0;

        int i=0;
        for(int j=1;j<n;j++){

            while(i<j && arr[i]<=mid*arr[j]){
                if(arr[j]*p<arr[i]*q){p=arr[i];q=arr[j];}
                i++;
                }
            cnt+=i;
        }

        return cnt;
    }

    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        
        double l=0,r=1;

        
        while(l-r<1e6){
            double mid=(l+r)/2;
            p=0,q=1;
            int cnt = sol(mid,arr);
            if(cnt==k){
                return {p,q};
            }
            if(cnt>k){
                r=mid;
            }
            else l=mid;
        }


        return {p,q};


    }
};