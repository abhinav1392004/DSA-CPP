class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
// USING FOR LOOP
        // int n=nums.size();
        // for(int i=0; i<n; i++){
        //     nums.push_back(nums[i]);
        // }
        // return nums;

// USING INSERT
        nums.insert(nums.end(), nums.begin(), nums.end());
        return nums;
    }
};