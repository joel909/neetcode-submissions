class Solution {
public:
    int search(vector<int>& nums, int target) {
        // return 1;
    int left = 0;
    int right = nums.size()-1;
    int is_in_rotated_part=0;
    if(target<nums[0]){
        is_in_rotated_part = 1;
    }
    while(right>=left){
        int mid_point = (right+left)/2;
        if(nums[mid_point]>nums[left]){
            if(target>nums[mid_point]){
                left = mid_point+1;
            }else if(target<nums[mid_point]&&is_in_rotated_part){
                if(nums[0]>nums[left]){
                    right = mid_point-1;
                }else{
                    left = mid_point+1;
            }
            }
            else if(target<nums[mid_point]&&!is_in_rotated_part){
                right = mid_point-1;
            }else if(target==nums[mid_point]){
                return mid_point;
            }
        }else if(nums[mid_point]<nums[left]){
            if(!is_in_rotated_part){
                right = mid_point-1;
            }else{
                if(nums[mid_point]<target){
                    left = mid_point+1;
                }else if(nums[mid_point]>target){
                    right = mid_point-1;
                }else if(nums[mid_point]==target){
                    return mid_point;
                }
            }
        }else{
            if(nums[left]==target){
                return mid_point;
            }else{
                left = mid_point+1;
            }
        }
        // if(nums[mid_point]==target)
    }

    return -1;
        
    }
};
