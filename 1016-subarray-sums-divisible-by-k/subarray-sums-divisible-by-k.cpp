class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int>count(k,0);
        int prefix=0;
        int result=0;
        count[0]=1;

        for(int num:nums){
            prefix=(prefix+num)%k;

            if(prefix<0){
                prefix+=k;
            }
                result+=count[prefix];
                count[prefix]++;
            
        }
      return result;  
    }
};