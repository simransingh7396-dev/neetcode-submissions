class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        int n=s.length();
        vector<int>freq(26, 0);
        for(int i=0; i<n; i++){
            int idx=s[i]-'a';
            freq[idx]++;
        }

        for(int i=0;i<n;i++){
            int idx=t[i]-'a';
            freq[idx]--;
        }

        for(int i=0;i<26;i++){
            if(freq[i]!=0) return false;
        }
        return true;
    }
};
