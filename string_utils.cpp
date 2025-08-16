#include "string_utils.h"
#include <algorithm>
#include <cctype>

// Reverse string
std::string reverseString(const std::string& s) {
    std::string rev = s;
    std::reverse(rev.begin(), rev.end());
    return rev;
}

// Count vowels
int countVowels(const std::string& s) {
    int count = 0;
    for (char c : s) {
        char lower = std::tolower(c);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            count++;
        }
    }
    return count;
}

// Nested calls: str(countVowels(reverseString(s)))
std::string fancyTransform(const std::string& s) {
    return std::to_string(countVowels(reverseString(s)));
}
