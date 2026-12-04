class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlength = 0;
        unordered_map<char, int> mpp;
        int n = s.size();
        int left = 0;
        int right = 0;

        while(right < n){
            mpp[s[right]]++;

            while(mpp[s[right]] > 1){
                mpp[s[left]]--;
                left++;
            }

            maxlength = max(maxlength, right - left + 1);

            right++;
        }

        return maxlength;
    }
};
