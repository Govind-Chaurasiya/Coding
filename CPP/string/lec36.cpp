#include<iostream>
using namespace std;

int main()
{
    //adding two string 
    string s1 = "GOVIND";
    string s2 = "CHAURASIYA";
    string s3 = s1+s2;
    cout<<s3;

    //remove and add word from string
    string s4= "goind";
    s4.push_back('c');
    cout<<s4;

    //escape character
    string s5="Govind chaurasiya is o \"good\" boy";
    cout<<s5;

    //reverse string
    string s6= " ROHIT";
    int start=0,end=s6.size()-1;
    while (start<end)
    {
        swap(s6[start],s6[end]);
        start++,end--;
    }
    cout<<s6;

    //calculate size of string 
    string s7="GOVIND";
    int size=0;
    while (s7[size]!='\0')
    {
        size++;
    }
    cout<<size;

    //Pallindrome
    string s8="NAMAN";
    int start=0,end=s8.size()-1;
    while (start<end)
    {
        if(s8[start]!=s8[end])
        {
            cout<< " Not a Pallindrome";
            return 0;
        }
        start++, end--;
    }
    cout<<"Is a pallindrome";
    
}