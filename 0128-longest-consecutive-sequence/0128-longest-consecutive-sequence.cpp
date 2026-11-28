
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> s;

        for(int x : nums)
        {
            s.insert(x);
        }

        int longest = 0;

        for(int x : s)
        {
            if(s.find(x - 1) == s.end())
            {
                int count = 1;
                int num = x;

                while(s.find(num + 1) != s.end())
                {
                    num++;
                    count++;
                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};
