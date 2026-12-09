class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int a=1;
            for(int j=0;j<n;j++){
                if(i==nums[j]){
                    a= 0;
                    break;
                }
            }
            if(a==1) return i;
        }
        return n;
    }
};