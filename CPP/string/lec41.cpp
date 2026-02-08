// Lenght of longest substring
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int lenghtOfLongestSubstring(string s){
    vector<bool> count(256, 0);

    int first = 0, second = 0, len = 0;

    while (second < s.size())
    {
        
        while (count[s[second]])
        {
            count[s[first]] = 0;
            first++;
        }

        count[s[second]] = 1;
        len = max(len, second - first + 1);
        second++;
    }
    return len;
}

int main()
{
    string s;
    cout<<"Enter string: "<<endl;
    cin >> s;
    cout<<"Length:abcfgh "<<endl;
    cout << lenghtOfLongestSubstring(s);
    return 0;
}

//--------------------------------------------------------------------------------------------

// smallest distnct substring
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int smallestDistinctSubstring(string str) 
{
    vector<int> count(256, 0); // ascii table ke liye

    int first = 0, second = 0, len = str.size(), diff = 0;

    // Calculate all the unique characters
    while (first < str.size())
    {
        if (count[str[first]] == 0)
        {
            diff++;
        }
        count[str[first]]++;
        first++;     
    }

    // reset
    for (int i = 0; i < 256; i++)
    {
        count[i] = 0;
    }
    first = 0; 

    while (second < str.size())
    {
        // tbtk increase hoga jbtk diff exist krta hai
        while (diff && second < str.size())
        {
            if (count[str[second]] == 0)
            {
                diff--;
            }
            count[str[second]]++;
            second++;    
        }

        len = min(len, second - first);

        // diff ki value 1 na ho jai ghat ke
        while (diff != 1 && first < second)
        {
            len = min(len, second - first);

            count[str[first]]--;  

            if (count[str[first]] == 0)
            {
                diff++;
            }
            first++;
        }
    }
    return len;
}

int main()
{
    string str;
    cout << "Enter string: " << endl;
    cin >> str;
    cout << "Length: " << endl;
    cout << smallestDistinctSubstring(str);
    return 0;
}

//------------------------------------------------------------

// longest prefix suffix
#include <iostream>
#include <vector>
using namespace std;

int lap(string s) {
    vector<int> lps(s.size(), 0);

    int pre = 0, suf = 1;

    // lps array fill karne ke liye
    while (suf < s.size()) {

        // if matched
        if (s[pre] == s[suf]) {
            lps[suf] = pre + 1;
            pre++;
            suf++;
        }
        // if not matched
        else {
            if (pre == 0) {
                lps[suf] = 0;
                suf++;
            } else {
                pre = lps[pre - 1];
            }
        }
    }

    return lps[s.size() - 1];
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    cout << "LPS length: " << lap(s);

    return 0;
}