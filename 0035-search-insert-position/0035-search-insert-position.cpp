class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
       int size= nums.size();
       if(target>nums[size-1]) return size;
       int start=0,end=size-1,mid;
       while(start<=end){
            mid=start+(end-start)/2;
            if(nums[mid]==target) return mid;
            else if(nums[mid]>target) end=mid-1;
            else if(nums[mid]<target) start=mid+1;
       }
    //    for(int i=0;i<size;i++)
    //     if(nums[i]>target) return i;
    return start;
    }
};