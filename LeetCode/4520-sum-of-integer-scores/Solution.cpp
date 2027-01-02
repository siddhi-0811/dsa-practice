class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int ans=0;
        for(int i=0; i<nums.size(); i++){
            int freq[10]={0};
            int n=nums[i];
            while(n>0){
                int digit=n%10;
                freq[digit]++;
                n=n/10;
            }
        
            for(int i=0; i<10; i++){
                if(freq[i]>=2){
                    ans=ans+i*freq[i];
                }
            }
        }
            return ans;
    }
};