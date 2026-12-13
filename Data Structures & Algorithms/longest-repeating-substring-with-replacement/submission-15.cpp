class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> character_map;
        int left = 0;
        int right = 0;
        int longest = 0;
        int longest_char_val = 0;
        int others = 0;
        for(right;right<s.size();right++){
            
            char key = s[right];
            if(!character_map.count(key)){
                character_map[key] = 1;
            }else{
                character_map[key] += 1;
            }
            if(character_map[key]>longest_char_val){
                    longest_char_val = character_map[key];
                }
            others = (((right-left)+1)-longest_char_val);
            if(others>k ){
                character_map[s[left]] -= 1;
                longest = ((right-left));
                left += 1;
            }
            if(others>longest_char_val){
                int max_val = INT_MIN;
                for(auto& [key,val] : character_map){
                    max_val = max(max_val,val);
                }
                longest_char_val = max_val;
            }
            // cout << "LEFT : " << left << " Right : " << right << " Others : "<< others << "\n" ;
            
        }
        // cout << "LEFT : " << left << " Right : " << right << "\n";
        // if(left==0){
        //     return (right-left)+1;
        // }

        return right-left;
    }
};
