class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();
        int i;
        int mid=0;
        int first=0;
        int end=n-1;
        while(first<end){
            mid=first+(end-first)/2;
            if(nums[mid]>nums[mid+1]){
                end=mid;
            }
            else
                first=mid+1;
        }
        return first;
    }
};