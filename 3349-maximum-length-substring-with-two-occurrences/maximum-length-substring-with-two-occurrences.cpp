class Solution {
public:
    int maximumLengthSubstring(string s) {

        
        unordered_map<char,int> mp;
        
        int low = 0;
        int len = 0;

        for(int high = 0;high < s.size();high++){

            mp[s[high]]++;
        

        while(mp[s[high]] > 2){

            mp[s[low]]--;

            if(mp[s[low]] == 0){
                mp.erase(s[low]);
            }
            low++;
        }
        len = max(len,high - low + 1);
       
        }

        return len;

        
        
    }
};