class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res(2);
        unordered_map<int,int> seen;
        for(int i=0;i<nums.size();i++){
            int complement=target-nums[i];
            if(seen.count(complement)){
                res[0]=seen[complement];
                res[1]=i;
                return res;
            }
            else{
                seen[nums[i]]=i;
            }
        }
        
    }
};
