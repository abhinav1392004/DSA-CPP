class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int i=0, j=0, n=nums.size(), ans=0;
        while(j<n){
            if(nums[j]==1) j++;
            else{
                ans=max(ans, j-i);
                if(j!=j-1)i=j+1;
                j++;
            }
        }
        ans=max(ans, j-i);
        return ans;
    }
};