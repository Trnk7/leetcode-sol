class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int d=0;
        int s=0;
        for(int i=0;i<n;i++){
            s+=nums[i];
            if(!d&&nums[i]==nums[i+1]){
                d=nums[i];
            }
        }
        
        return {d,(n*(n+1)/2)-(s-d)};
    }
};