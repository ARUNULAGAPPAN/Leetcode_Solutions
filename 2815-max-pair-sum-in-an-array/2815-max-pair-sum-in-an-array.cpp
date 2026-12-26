class Solution {
public:
    int maxSum(vector<int>& nums) {
        vector<vector<int>>x (10,vector<int>());
        int n=nums.size();
        for(int i=0;i<n;i++){
            int a=0,b=nums[i];
            while(b!=0){
                a=max(a,b%10);
                b/=10;
            }
            x[a].push_back(nums[i]);
        }
        int ans=-1;
        for(int i=0;i<10;i++){
            int m=x[i].size();
            if(m>1) {
                sort(x[i].begin(),x[i].end());
                ans=max(ans,x[i][m-1]+x[i][m-2]);
            }
        }
        return ans;
    }
};