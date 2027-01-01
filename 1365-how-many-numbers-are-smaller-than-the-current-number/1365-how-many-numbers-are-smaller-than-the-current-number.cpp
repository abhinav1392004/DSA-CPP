class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>v=nums;
        sort(v.begin(), v.end());
        int n=nums.size();
        unordered_map<int, int>mp;
        for(int i=n-1; i>=0; i--){
            if(mp.find(v[i])!=mp.end()) mp[v[i]]=i;
            else mp[v[i]]=i;
        }
        for(int i=0; i<n; i++){
            v[i]=mp[nums[i]];
        }
        return v;
    }
};