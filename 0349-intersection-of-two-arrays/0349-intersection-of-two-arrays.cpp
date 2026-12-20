class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp;
        for(int& n:nums1){
            mp[n]=1;
        }
        vector<int> ans;
        for(int &n:nums2){
            if(mp.contains(n)&& mp[n]==1){
                ans.push_back(n);
                mp[n]=2;
            }
        }
        return ans;
    }
};