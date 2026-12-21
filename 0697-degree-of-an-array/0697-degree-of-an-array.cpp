class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        if(nums.size()<2) return 1;
        unordered_map<int,vector<int>>mp;
        int frq=1;
        for(int i=0;i<nums.size();i++){
            if(mp.contains(nums[i])){
                mp[nums[i]][2]++;
                mp[nums[i]][1]=i;

                frq = max(frq,mp[nums[i]][2]);
                
            }else{
                mp[nums[i]]={i,i,1};

            }
        }
        int minlen=nums.size();
        for(auto it=mp.begin();it!=mp.end();it++){
            vector<int> val = it->second;
            if(val[2]==frq){
                minlen = min(minlen,(val[1]-val[0])+1);
            }
        }
        return minlen;
        

    }
};