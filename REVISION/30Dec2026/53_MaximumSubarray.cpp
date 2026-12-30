class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = INT_MIN;
        int sum = 0;

        for(int x: nums){
            sum+= x;
            // kya pata -ve me hi koi aisa sum ho jo sabse bada ho(jb saare elements -ve ho tb kya karoge)
            ans = max(ans, sum);

            if(sum < 0) sum = 0;
        }

        return ans;
    }
};