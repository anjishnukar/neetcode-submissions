class Solution {
public:
    bool isAnagram(string s, string t) {
        int m = s.size();
        int n = t.size();
        if(m != n) return false;

        unordered_map<char, int> hashmap_s, hashmap_t;

        for(int i = 0; i < m; i++){
            hashmap_s[s[i]]++;
            hashmap_t[t[i]]++;
        }

        if(hashmap_s == hashmap_t) return true;
        else return false;
    }
};
