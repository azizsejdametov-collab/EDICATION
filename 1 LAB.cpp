#include <bits/stdc++.h>
#include <iostream>
using namespace std;
 
int main()
{
    setlocale(LC_ALL,"RUS");
    int a;
    cin >> a;
    int temp = a;
 
    int b = 0;
 
    while (temp != 0)
    {
          b = b * 10 + temp % 10;
          temp /= 10;
    }
 
    if (a == b)
          std::cout << "Палиндром!";
    else
          std::cout << "Не Палиндром";
    
    return 0;
}
