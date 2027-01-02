class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> suf;
        for(int i=0;i<n;i++){
            suf.push_back(nums[i]);
            suf.push_back(nums[n+i]);
        }
        return suf;
    }
};