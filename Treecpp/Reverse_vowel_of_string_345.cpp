
class Solution {
public:
    string reverseVowels(string s) {
        int i = 0;
        int j = s.length() - 1;

        while (i < j) {

            // Skip non-vowels from left
            if (!(s[i] == 'a' || s[i] == 'e' ||
                  s[i] == 'i' || s[i] == 'o' ||
                  s[i] == 'u' || s[i] == 'A' ||
                  s[i] == 'E' || s[i] == 'I' ||
                  s[i] == 'O' || s[i] == 'U')) {
                i++;
                continue;
            }

            // Skip non-vowels from right
            if (!(s[j] == 'a' || s[j] == 'e' ||
                  s[j] == 'i' || s[j] == 'o' ||
                  s[j] == 'u' || s[j] == 'A' ||
                  s[j] == 'E' || s[j] == 'I' ||
                  s[j] == 'O' || s[j] == 'U')) {
                j--;
                continue;
            }

            // Swap vowels
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;

            i++;
            j--;
        }

        return s;
    }
};
