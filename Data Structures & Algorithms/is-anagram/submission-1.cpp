class Solution {
public:
    bool isAnagram(string s, string t) {
        int ns = s.size();
        int nt = t.size();
        if (ns!=nt) return false;
        int fre1[26]{};
        int fre2[26]{};
        for (int i = 0; i < ns; i++){
            fre1[s[i]-97]++;
            fre2[t[i]-97]++;
        }
        for (int i = 0; i < 26; i++) if (fre1[i] != fre2[i]) return false;
        return true;
    }
};
