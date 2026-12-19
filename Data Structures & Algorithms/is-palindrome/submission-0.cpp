class Solution {
public:
    bool nonAlpha(char ch){

        char lw = tolower(ch);

        if((lw >= 'a' && lw <= 'z') ||
           (lw >= '0' && lw <= '9'))
            return false;

        return true;
    }

    bool isPalindrome(string s) {

        int n = s.length();
        int i = 0, j = n - 1;

        while(i < j){

            if(nonAlpha(s[i])){
                i++;
                continue;
            }

            if(nonAlpha(s[j])){
                j--;
                continue;
            }

            char lf = tolower(s[i]);
            char rt = tolower(s[j]);

            if(lf != rt)
                return false;

            i++;
            j--;
        }

        return true;
    }
};