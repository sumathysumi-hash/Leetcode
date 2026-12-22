class Solution {
public:
    int compress(vector<char>& chars) {
        int write = 0;
        int i = 0;
        int n = chars.size();

        while (i < n) {
            char currentChar = chars[i];
            int count = 0;

            // Count consecutive occurrences of currentChar
            while (i < n && chars[i] == currentChar) {
                i++;
                count++;
            }

            // Write the character
            chars[write++] = currentChar;

            // If count > 1, write each digit of the count
            if (count > 1) {
                string countStr = to_string(count);
                for (char c : countStr) {
                    chars[write++] = c;
                }
            }
        }

        return write;
    }
};