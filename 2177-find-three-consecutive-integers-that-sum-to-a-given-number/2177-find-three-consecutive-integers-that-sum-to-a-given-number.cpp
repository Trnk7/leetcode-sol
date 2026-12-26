class Solution {
public:
    vector<long long> sumOfThree(long long num) {
        long long mid = num/3;
        if(mid*3==num){
            return {mid-1,mid,mid+1};
        }else{
            return {};
        }
    }
};