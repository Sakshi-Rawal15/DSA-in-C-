class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {

        unordered_map<int,int> mp;
        
        int low = 0;
        int len = 0;

        for(int high = 0;high < nums.size();high++){

            mp[nums[high]]++;
        

        while(mp[nums[high]] > k){

            mp[nums[low]]--;

            if(mp[nums[low]] == 0){
                mp.erase(nums[low]);
            }
            low++;
        }
        len = max(len,high - low + 1);
       
        }

        return len;
    }
};