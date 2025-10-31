#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>

using namespace std;

bool checkValidAnagrams(string a, string b)
{
    if (a.length() != b.length())
    {
        return false;
    }

    unordered_map<char, int> res1, res2;

    for (char c : a) res1[c]++;
    for (char c : b) res2[c]++;

    return res1 == res2;
}

int main()
{
    string a = "geeks";
    string b = "keegs";

    bool ans = checkValidAnagrams(a, b);
    cout << "Valid anagrams: " << ans << endl;

    return 0;
}