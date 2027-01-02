class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second = -1;

        for( char c : s ) {
            if(isalpha(c)) continue;
            
            int x = c - '0';

            if(x > first) {
                second = first;
                first = x;
            } else if(x < first && x > second) {
                second = x;
            }
        }

        return second;
    }
};