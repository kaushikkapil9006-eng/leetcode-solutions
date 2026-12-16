class Solution {
public:
    string reversePrefix(string word, char ch) {
        
        int index = word.find(ch);
        int s = 0;
        int e = index;

        while(s<=e){
            swap(word[s], word[e]);
            s++;
            e--;
        }
        
        return word;
        
    }
};