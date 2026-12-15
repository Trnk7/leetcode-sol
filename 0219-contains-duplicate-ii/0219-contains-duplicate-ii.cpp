class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int j=0;j<=k&&j<nums.size();j++){
            if(mp.contains(nums[j])&&mp[nums[j]]>0){
                return true;
            }else{
                mp[nums[j]]++;
            }
        }
        int i=0;
        while(i+k+1<nums.size()){
            mp[nums[i]]--;
            if(mp.contains(nums[k+1+i])&&mp[nums[k+1+i]]>0){
                return true;
            }else{
                mp[nums[k+1+i]]++;
            }
            i++;

        }
        return false;
    }
};