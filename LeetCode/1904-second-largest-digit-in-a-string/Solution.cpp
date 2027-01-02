class Solution {
public:
    int secondHighest(string s) {
        int large=-1;
        int second_large=-1;
        
        for(int i=0; i<s.size(); i++){
            if(s[i]>='0' && s[i]<='9'){
                int temp=s[i]-'0';
                if(temp>large){
                    second_large=large;
                    large=temp;
                }
                else if(temp<large && temp>second_large){
                    second_large=temp;
                }
            }
        }
        return second_large;
        
    }
};