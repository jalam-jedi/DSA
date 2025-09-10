#include <iostream>
#include <string>
using namespace std;

int findSubstring(const string &text, const string &pattern)
{
    size_t pos = text.find(pattern);
    if (pos == string::npos)
        return -1;
    return static_cast<int>(pos);
}

// Test cases
int main()
{
    // Case 1: Pattern at the beginning
    cout << "Case 1: " << findSubstring("hello world", "hello") << endl;

    // Case 2: Pattern at the end
    cout << "Case 2: " << findSubstring("hello world", "world") << endl;

    // Case 3: Pattern not present
    cout << "Case 3: " << findSubstring("hello world", "cat") << endl;

    // Case 4: Empty pattern
    cout << "Case 4: " << findSubstring("hello world", "") << endl;

    return 0;
}
