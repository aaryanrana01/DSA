class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n= nums.size();
        int count = 0;
        int ans = 1e9;
        for(int i=0; i<nums.size(); i++){
            if(count == 0){
                count++;
                ans = nums[i];
            }
            else if(nums[i] == ans) count++;
            else count--;
        }

        return ans;
    }
};