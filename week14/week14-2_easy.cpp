// week14-2_easy.cpp SOIT108_Advance_009B練習:基礎題：大位王
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    cin >> s;
    if (s[0]=='-') cout << s[1] << "\n";
    else           cout << s[0] << "\n";
}
