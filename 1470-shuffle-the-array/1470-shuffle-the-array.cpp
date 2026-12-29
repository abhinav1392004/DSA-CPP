class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
// v.push_back(6) take more time than assigning
        // vector<int>ans;
        // for(int i=0; i<n; i++){
        //     ans.push_back(nums[i]);
        //     ans.push_back(nums[i+n]);
        // }
        // return ans;

// v[i]=6 take less time than push operation
        vector<int>ans(2*n);
        int idx=0;
        for(int i=0; i<n; i++){
            ans[idx++]=nums[i];
            ans[idx++]=nums[i+n];
        }
        return ans;
    }
};