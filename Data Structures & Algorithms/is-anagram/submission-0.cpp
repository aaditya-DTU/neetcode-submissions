class Solution {
public:
    bool isAnagram(string s, string t) {
        int sn = s.length();
        int tn = t.length();

        int len = max(sn, tn);

        vector<char> hash1(26);
        vector<char> hash2(26);

        for(int i=0; i<len; i++){
            if(i < sn) hash1[s[i] - 'a']++;
            if(i < tn) hash2[t[i] - 'a']++;
        }

        for(int i=0; i<26; i++){
            if(hash1[i] != hash2[i])
                return false;
        }

        return true;
    }
};
