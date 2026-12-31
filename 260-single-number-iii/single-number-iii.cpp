class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {

        unordered_map<int,int>mp;
        int count = 0;
        vector<int> res;
        int i = 0;

        for(int i = 0;i < nums.size();i++){

            mp[nums[i]]++;
            count++;
        }

        for(int i = 0;i < nums.size();i++){

            if(mp[nums[i]] == 1){

                res.push_back(nums[i]);
            }
        }
       
        return res;
        
    }
};