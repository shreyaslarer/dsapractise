class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {

            //Lets use the logic of the prefix sum here 
            //Ok we have got the prefix sum thats good but the prefix sum need to be the multiple of k for that we can apply the % that i also good
            //But the main part here is of length of that particular subarray 
            //So for that lets use one trick simplle when we do the % let store that with the idx and when ever we adin encounter that same rem lets calc the length

            unordered_map<int,int>mp;
            mp[0] = -1;
            int prefixsum = 0;
            for (int i = 0; i<nums.size(); i++){
                prefixsum+=nums[i];
                int rem = prefixsum % k;

                if(mp.count(rem)){
                    if(i-mp[rem]>=2){
                        return true;
                    }
                    }else{
                        mp[rem] = i;
                    }


            }
            return false;

        
    }
};