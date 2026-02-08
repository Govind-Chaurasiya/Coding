// roman to integer
#include <iostream>
#include <string>
using namespace std;

// function to get value of roman character
int num(char c)
{
    if (c == 'I') return 1;
    else if (c == 'V') return 5;
    else if (c == 'X') return 10;
    else if (c == 'L') return 50;
    else if (c == 'C') return 100;
    else if (c == 'D') return 500;
    else if (c == 'M') return 1000;
    return 0;
}

int romantointeger(string s)
{
    int sum = 0;
    int index = 0;

    while (index < s.size() - 1)
    {
        if (num(s[index]) < num(s[index + 1]))
            sum -= num(s[index]);
        else
            sum += num(s[index]);

        index++;
    }

    // last character add
    sum += num(s[index]);

    return sum;
}

int main()
{
    string s;
    cout << "Enter Roman Number: ";
    cin >> s;

    cout << "Integer value: " << romantointeger(s);
    return 0;
}
// ----------------------------------------------------------------------------------------------------------------------------

//INTEGER TO ROMAN
#include <iostream>
#include <vector>
using namespace std;

// Roman values
vector<int> val {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
vector<string> sym {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

string intToRoman(int num)
{
    string result = "";

    for (int i = 0; i < 13; i++)
    {
        if (num == 0)
            break;

        int times = num / val[i];

        while (times--)
        {
            result += sym[i];
        }

        num = num % val[i];
    }

    return result; // ✅ missing return fixed
}

int main()
{
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    cout << "Roman Numeral: " << intToRoman(num) << endl;
    return 0;
}


//------------------------------------------------------------------------------------------------------------

// factorial of large number

#include <iostream>      // for input-output
#include <vector>        // for vector container
#include <algorithm>     // for reverse()
using namespace std;

// Function to calculate factorial of a large number
vector<int> factorial(int n)
{
    // Vector to store digits of factorial
    // Initially factorial = 1
    vector<int> ans(1, 1);

    // Loop until n becomes 1
    while (n > 1)
    {
        int carry = 0;                 // carry for multiplication
        int size = ans.size();         // current size of vector

        // Multiply each digit with n
        for (int i = 0; i < size; i++)
        {
            int res = ans[i] * n + carry; // multiply and add carry
            ans[i] = res % 10;            // store last digit
            carry = res / 10;             // remaining carry
        }

        // If carry is left, push its digits into vector
        while (carry)
        {
            ans.push_back(carry % 10);
            carry /= 10;
        }

        n--; // move to next number
    }

    // Digits are stored in reverse order, so reverse them
    reverse(ans.begin(), ans.end());

    // Return final factorial result
    return ans;
}

int main()
{
    int n;
    cout << "Enter number: ";
    cin >> n;

    // Call factorial function
    vector<int> result = factorial(n);

    // Print factorial
    cout << "Factorial is: ";
    for (int digit : result)
        cout << digit;

    return 0;
}


