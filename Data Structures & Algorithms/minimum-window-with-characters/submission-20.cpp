class Solution {
public:
    string minWindow(string s, string t) {
        int result_length = 0;
        int right_index = 0,left_index=0;
        unordered_map<char,int> required_map;
        string result = "";
        for(char c : t){
            required_map[c]++;

        }
        int is_sequence_forming = 0;
        deque<int> letter_stack_index;
        int left =0;
        int right = 0;
        unordered_map<char,int> current_map;
        int isSkipRight = 0;
        // for(int right=0;right<s.size();right++){
        while(right<s.size()){
            if(is_sequence_forming){
                if(required_map.count(s[right]) && !isSkipRight){
                    current_map[s[right]]++;
                    letter_stack_index.push_back(right);
                }
                if(isSkipRight){
                    isSkipRight=0;
                }
            }
            else{
                if(required_map.count(s[left])){
                    is_sequence_forming = 1;
                    current_map[s[left]]++;
                }else{
                    left += 1;
                }
            }
            int is_match = 1;
            for(auto &c :required_map){
                if(!(current_map[c.first]>=required_map[c.first])){
                    is_match = 0;
                }
            }
            if(is_match){
                // break;
                // cout << "Result is |" << "Left : " << left << " Right : " << right <<"\n";
                current_map[s[left]]--;
                if(current_map[s[left]]==0){
                    current_map.erase(s[left]);
                }
                // string temp_result = s.substr(left,right-left+1);
                int temp_result_length = right-left;
                if(right==left){
                    result = s[left];
                    return result;
                }
                if(result_length == 0){
                    result_length = temp_result_length;
                    right_index = right;
                    left_index = left;
                }
                else if(result_length>temp_result_length){
                    result_length = temp_result_length;
                    right_index = right;
                    left_index = left;
                }
                if(!letter_stack_index.empty()){
                left=letter_stack_index[0];
                right=right-1;
                isSkipRight = 1;
                letter_stack_index.erase(letter_stack_index.begin());
                }else{
                    is_sequence_forming = 0;
                    left = right+1;
                }
                // break;
            }
            right += 1;
        }
        if(s.size()<t.size()){
            return "";
        }

        // cout << "Result is |" << "Left : " << left_index << " Right : " << right_index <<"\n"; 
        if(left_index==0 && right_index==0){
            return "";
        }
        result += s.substr(left_index,right_index-left_index+1);

        return result;
    }
};
