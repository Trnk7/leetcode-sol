class Solution {
public:
    vector<int> constructRectangle(int area) {
        for(int i=sqrt(area);i>0;i--){
            int l = area/i;
            
            if(l*i==area){
                return {l,i};
            }
        }
        return {};
    }
};