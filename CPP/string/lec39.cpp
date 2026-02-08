//sort vowels in a string
#include <iostream>
#include <vector>
using namespace std;

string sortVowels(string s)
{
    // Frequency arrays for lowercase & uppercase letters
    vector<int> lower(26, 0);
    vector<int> upper(26, 0);

    // Step 1: Filter vowels & mark positions with '#'
    for (int i = 0; i < s.size(); i++)
    {
        // lowercase vowels
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
            s[i] == 'o' || s[i] == 'u')
        {
            lower[s[i] - 'a']++;
            s[i] = '#';
        }
        // uppercase vowels
        else if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' ||
                 s[i] == 'O' || s[i] == 'U')
        {
            upper[s[i] - 'A']++;
            s[i] = '#';
        }
    }

    // Step 2: Store sorted vowels
    string ans;

    // uppercase vowels first (A → Z)
    for (int i = 0; i < 26; i++)
    {
        char c = 'A' + i;
        while (upper[i] > 0)
        {
            ans += c;
            upper[i]--;
        }
    }

    // lowercase vowels (a → z)
    for (int i = 0; i < 26; i++)
    {
        char c = 'a' + i;
        while (lower[i] > 0)
        {
            ans += c;
            lower[i]--;
        }
    }

    // Step 3: Place sorted vowels back using two pointers
    int first = 0, second = 0;

    while (second < ans.size())
    {
        if (s[first] == '#')
        {
            s[first] = ans[second];
            second++;
        }
        first++;
    }

    return s;
}

int main()
{
    string s = "lEetcOde";
    cout << sortVowels(s);
    return 0;
}
//--------------------------------------------------------------------------------------
//add string
#include <iostream>    // for input/output
#include <string>      // for using string
#include <algorithm>   // for reverse()

using namespace std;

string add(string num1, string num2)
{
    string ans;
    int index1 = num1.size() - 1;
    int index2 = num2.size() - 1;
    int sum, carry = 0;

    // add digits while both strings have digits
    while (index2 >= 0)
    {
       sum = (num1[index1] - '0') + (num2[index2] - '0') + carry;
       carry = sum / 10;
       char c = '0' + (sum % 10);
       ans += c;

       index1--;
       index2--;
    }

    // if num1 has leftover digits
    while (index1 >= 0)
    {
        sum = (num1[index1] - '0') + carry;
        carry = sum / 10;
        char c = '0' + (sum % 10);
        ans += c;
        index1--;
    }

    // add leftover carry
    if (carry)
    {
       ans += '0' + carry;
    }

    // reverse because digits were added from right to left
    reverse(ans.begin(), ans.end());

    return ans; // return the final result
}

int main()
{
    string a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    // call add function and store result
    string result = add(a, b);

    cout << "Sum = " << result << endl;

    return 0;
}
