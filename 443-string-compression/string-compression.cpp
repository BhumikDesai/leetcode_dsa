class Solution {
public:
    int compress(vector<char>& chars) {

        int i = 0;      // Reads the original characters
        int index = 0;  // Writes the compressed characters

        while(i < chars.size()) {

            char ch = chars[i];  // Store current character
            int count = 0;       // Count repeated characters

            // Count how many times ch repeats consecutively
            while(i < chars.size() && chars[i] == ch) {
                count++;
                i++;
            }

            // Write the character once in the array
            chars[index] = ch;
            index++;  // Move to next writing position

            // If character repeats more than once, write its count
            if(count > 1) {

                // Convert number into string
                // Example: 12 becomes "12"
                string s = to_string(count);

                // Write each digit of count into the array
                for(char c : s) {
                    chars[index] = c;  // Store the digit
                    index++;           // Move to next position
                }
            }
        }

        // Return the length of compressed array
        return index;
    }
};