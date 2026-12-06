class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int curridx = 1;
        int n = nums.size();
        for (int i = 0; i +1 < n; ++i){
            if(nums[i]!=nums[i+1]){
                nums[curridx] = nums[i+1];
                ++curridx;
            }
        }
        return curridx;
    }
};