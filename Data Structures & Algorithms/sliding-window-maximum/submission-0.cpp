class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> result_set;
    map<int,int> sliding_set = {};
    for(int i=0;i<k-1;i++){
        sliding_set[nums[i]]++;
    }
    int number_of_windows = (nums.size()-k)+1;
    for(int i=0;i<number_of_windows;i++){
        sliding_set[nums[i+k-1]]++;
        // cout << "{ ";
        // for(const auto& [key,val] : sliding_set){
        //     cout << key << " : " << val << ",";
        // }
        // cout << "} \n";
        result_set.push_back(sliding_set.rbegin()->first);
        sliding_set[nums[i]]--;
        if(sliding_set[nums[i]]==0){
            sliding_set.erase(nums[i]);
        }
        
    }
    return result_set;
    }
};
