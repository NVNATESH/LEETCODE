class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n = sentence.size();
        int a = 1;
        for(int i=0;i<n;i++){
            if(i==0 || sentence[i]==' '){
                string t;
                if(i==0) t = sentence.substr(i,searchWord.size());
                else t = sentence.substr(i+1,searchWord.size());
                // cout<<t<<endl;
                if(t==searchWord) return a;
                a++;
            }
        }
        return -1;
    }
};