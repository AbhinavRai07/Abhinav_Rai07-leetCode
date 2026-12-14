class Solution {
public:

    int romanToInt(string s) {
        int size =s.size();
        vector<int> nums(size);
        for(int j=0;j<size;j++){
            if(s[j]=='I') nums[j]=1;
            else if(s[j]=='V') nums[j]=5;
            else if(s[j]=='X') nums[j]=10;
            else if(s[j]=='L') nums[j]=50;
            else if(s[j]=='C') nums[j]=100;
            else if(s[j]=='D') nums[j]=500;
            else if(s[j]=='M') nums[j]=1000;
        }
        int ans=nums[size-1];
        for(int i=size-1;i>0;i--){
            if(nums[i-1]>=nums[i]){
                ans=ans+nums[i-1];
            }
            else{
                ans=ans-nums[i-1];
            }
        }
        return ans;
    }
};