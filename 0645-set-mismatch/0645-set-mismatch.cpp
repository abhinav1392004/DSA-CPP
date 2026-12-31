class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int>ans(2, -1);
        int i=0, sum=0;
        for(i; i<nums.size()-1; i++){
            if(nums[i]==nums[i+1]){
                ans[0]=nums[i];
            }
            sum+=nums[i];
        }
        sum+=nums[i];
        sum-=ans[0];
        int n=nums.size();
        ans[1]= (n*(n+1))/2 - sum;
        return ans;
    }
};