
class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        string word = "";

        for(int i = 0; i < s.size(); i++) {

            if(s[i] != ' ') {
                word += s[i];
            }
            else {
                if(word != "") {
                    ans = word + " " + ans;
                    word = "";
                }
            }
        }

        if(word != "") {
            ans = word + " " + ans;
        }

        if(ans.size() > 0) {
            ans.pop_back();
        }

        return ans;
    }
};  