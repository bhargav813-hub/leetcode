class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        char c;
        int m;
        for(int i = 0; i < n-1; i+=2){
            c = s[i];
            m = s[i+1] -'0';
            s[i+1] = c + m; 
        }
        return s;
    }
};