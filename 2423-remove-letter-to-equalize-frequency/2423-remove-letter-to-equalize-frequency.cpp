class Solution {
public:
    bool equalFrequency(string word) {
        unordered_map<char,int> cnt;

        //store all the frequencies
        for(char& ch : word){
            cnt[ch]++;
        }

        //try removing one character
        for( char ch = 'a';ch <= 'z';ch++){
            if(cnt.find(ch) != cnt.end()){
                cnt[ch]--;
            }
            else{
                continue;
            }

            //create a set to check all freq are equal store all the freq in set
            unordered_set<int> freqset;
            for(auto i: cnt){
               if(i.second > 0){
                freqset.insert(i.second); //store all non zero freq in ste
               }
            }

            if(freqset.size() == 1){ //means all freq are equal
                return true;  
            }
            else{
                cnt[ch]++; //undo the deleted character
            }
        }
        return false;
    }
};