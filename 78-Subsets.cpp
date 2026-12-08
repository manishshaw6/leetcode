class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        int n=nums.size();
        int noOfSubsets=pow(2,n);
        for(int i=0;i<noOfSubsets;i++){
            vector<int>temp;
            for(int j=0;j<n;j++){
                
                if((i&(1<<j))!=0){
                    temp.push_back(nums[j]);
                }
            }
            res.push_back(temp);
        }
        return res;
    }
};