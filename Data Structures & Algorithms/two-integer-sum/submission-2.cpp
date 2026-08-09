class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res(2);
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<i;j++){
                if(nums[i]+nums[j]==target&&i!=j){
                    res[0]=j;
                    res[1]=i;
                    return res;
                }
            }
        }
        return res;
        
    }
};
