class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n = sentence.size();
        int m = searchWord.size();

        vector<string> words;
        string word = "";

        for(int i=0; i<n; i++) {
            if(!isalnum(sentence[i])) {
                words.push_back(word);
                word = "";
                continue;
            }

            word += sentence[i];
        }

        words.push_back(word);
        for(int i=0; i<words.size(); i++) {
            string sub = words[i].substr(0, m);
            // cout<<words[i]<<endl;
            if(searchWord == sub) return i+1;
        }

        return -1;
    }
};