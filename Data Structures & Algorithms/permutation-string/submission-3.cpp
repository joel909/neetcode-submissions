class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> required_hash;
        unordered_map<char , int> current_hash;
        int left =0;
        for(int i =0;i<s1.size();i++){
            if(!required_hash.count(s1[i])){
                    required_hash[s1[i]]=1;
                }else{
                    required_hash[s1[i]]+=1;
                }
        }

        for(int i =0;i<s1.size();i++){
            if(!current_hash.count(s2[i])){
                        current_hash[s2[i]]=1;
                    }else{
                        current_hash[s2[i]]+=1;
                    }
        }
        // for (const auto& val : current_hash) {
        //         cout << val << " ";
        //     }
            // cout << "\n";
        for(int right =s1.size()-1;right<s2.size();right++){

            // cout << "LEFT : " << left << " Right : " << right << "\n";
            if(right != s1.size()-1){
                // cout << "here \n";
                if(!current_hash.count(s2[right])){
                    current_hash[s2[right]]=1;
                }else{
                    current_hash[s2[right]]+=1;
                }
                
            }
            // for (auto& [key,val] : current_hash) {
            //     cout <<  "[" <<key << " " << val <<"]" << " ";
            // }
            // cout << "\n";
            if(current_hash==required_hash){
                return true;
            }else{
                if(current_hash[s2[left]]-1==0){
                    current_hash.erase(s2[left]);
                }
                else{
                    current_hash[s2[left]] -= 1;
                }
                left += 1;
            }
            
        }
        return false;
}
};
