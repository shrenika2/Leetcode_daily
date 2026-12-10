class Solution {
public:
    unordered_map<char , int> freq (string &s){
        unordered_map<char , int> cnt ;
        for (auto it : s){
            cnt[it]++;
        }
        return cnt ;
    }
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char , int> fm = freq(magazine);
        unordered_map<char , int> fr = freq(ransomNote);
        int n = ransomNote.size();
        // for (int i = 0 ; i < n ; i++){
        //     if (fm[ransomNote[i]]>0){
        //         fr[ransomNote[i]]--;
        //         fm[ransomNote[i]]--;
        //     }
        //     if (fr[ransomNote[i]]>0){
        //         return false;
        //     }
        // }
        for (auto it : fr){
            if (fm[it.first]<it.second){
                return false;
            }
        }
        return true ;
    }
};