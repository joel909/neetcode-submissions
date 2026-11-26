class Solution {
public:
    int findMin(vector<int> &nums) {
        int total_length = nums.size();
        int left,right,mid_point;
        left = 0;
        right = total_length-1;
        if(nums[right]>nums[left] || total_length==1){
            return nums[0];
        }
        while(left<=right){
            mid_point = (right+left)/2;
            if(nums[mid_point]>=nums[left]){
                left = mid_point+1;
                if(nums[left]<nums[mid_point]){
                    return nums[left];
                }
            }
            else{
                right = mid_point-1;
                if(nums[right]>nums[mid_point]){
                    return nums[mid_point];
                }
            }
            
        }
        return -1;
    }
};
