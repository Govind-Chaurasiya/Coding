/*//defanging an ip address
#include<iostream>
using namespace std;

int main()
{
    string address="1.1.1.1";
    string ans;
    int index =0;

    while (index<address.size())
    {
        if (address[index]=='.')
        ans=ans+"[.]";
        else
        ans=ans+address[index];
        index++;
    }
        cout<<ans;
    
}*/

//check pangram
 vector<bool>alphabet(26,0);
    for (int i = 0; i < sentence.size(); i++)
    {
       alphabet[sentence[i]-'a']=1;
    }
    for (int i = 0; i < 26; i++)
    {
       if (alphabet[i]==0)
       {
        return 0;
       }
       
    }

//sort string
string s="govind";
vector<int>alpha(26,0);
for (int i = 0; i < s.size(); i++)
{
   alpha[s[i]-'a']++;
}
string ans;
for (int i = 0; i < 26; i++)
{
  char c='a'+1;
  while (alpha[i])
  {
     ans+c;
     alpha[i]--;
  }
}
return ans;


    int longestPalindrome(string s) {
        int lower[26] = {0};
        int upper[26] = {0};

        // count frequency
        for(char c : s) {
            if(c >= 'a' && c <= 'z')
                lower[c - 'a']++;
            else
                upper[c - 'A']++;
        }

        int length = 0;
        bool oddFound = false;

        // lowercase letters
        for(int i = 0; i < 26; i++) {
            if(lower[i] % 2 == 0)
                length += lower[i];
            else {
                length += lower[i] - 1;
                oddFound = true;
            }

            if(upper[i] % 2 == 0)
                length += upper[i];
            else {
                length += upper[i] - 1;
                oddFound = true;
            }
        }

        // ek odd character center me use kar sakte hain
        if(oddFound) length += 1;

        return length;
    }
};


#include <iostream>
#include <vector>
using namespace std;

// Function to sort sentence based on last digit of each word
string sortSentence(string s) {

    // Vector to store words at their correct position (1 to 9)
    vector<string> ans(10);

    // Temporary string to store current word
    string temp = "";

    // Index to traverse the string
    int index = 0;

    // Loop through entire string
    while (index < s.size()) {

        // If space found, current word is complete
        if (s[index] == ' ') {

            // Last character of word is a digit → position
            int pos = temp.back() - '0';

            // Remove digit from word
            temp.pop_back();

            // Store word at correct index
            ans[pos] = temp;

            // Clear temp for next word
            temp.clear();
        }
        else {
            // Add current character to temp word
            temp += s[index];
        }

        // Move to next character
        index++;
    }

    // Handle the last word (no space after it)
    int pos = temp.back() - '0';  // get position
    temp.pop_back();              // remove digit
    ans[pos] = temp;              // store word

    // Build final answer string
    string result = "";
    for (int i = 1; i <= 9; i++) {
        if (!ans[i].empty()) {
            result += ans[i] + " ";
        }
    }

    // Remove extra space at end
    result.pop_back();

    return result;
}

int main() {
    string s = "is2 sentence4 This1 a3";

    // Print sorted sentence
    cout << sortSentence(s);

    return 0;
}