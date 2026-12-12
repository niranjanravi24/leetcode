class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        int n = s.length();
        int i=0, j=0;
        string res = "";
        while(j<n){
            while(i<n && s[i]==' '){
                i++;
            }
            j=i;

            while(j<n && s[j]!=' '){
                j++;
            }


            if(i<n){
                reverse(s.begin()+i, s.begin()+j);
                if(!res.empty()){
                    res += ' ';
                }
                res += s.substr(i, j-i);
            }
            i=j;
        }
        return res;
    }
};