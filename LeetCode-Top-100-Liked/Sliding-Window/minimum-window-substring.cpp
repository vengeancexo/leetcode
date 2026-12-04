class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> freq1;
        unordered_map<char, int> freq2;
        for(char ch : t)
            freq1[ch]++;
        int left = 0,total = 0,minlen = INT_MAX, start = 0;

        for(int right = 0; right < s.size(); right++) {
            freq2[s[right]]++;
            if(freq2[s[right]] <= freq1[s[right]])
                total++;

            while(total == t.size()) {
                if(right - left + 1 < minlen) {
                    minlen = right - left + 1;
                    start = left;
                }
                freq2[s[left]]--;
                if(freq2[s[left]] < freq1[s[left]])
                    total--;
                left++;
            }
        }
        if(minlen == INT_MAX)
            return "";

        return s.substr(start, minlen);
    }
};
