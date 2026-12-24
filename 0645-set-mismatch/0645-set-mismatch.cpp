class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n+1, 0);
        for(int x : nums){
            ans[x]++;
        }

        int dup = -1, missing = -1;
        for(int i = 0; i<=n; i++){
            if(ans[i]==2) dup = i;
            if(ans[i]==0) missing = i;
        }
        return {dup, missing};
    }
};