//
// Created by berna on 11/27/2026.
//

#include <iostream>
using namespace std;

int main()
{
    for (int num=1; num<=10; num++)
    {
        if (num > 0)
        {
            cout << num << endl;
        }
    }

    for (int num=-6; num<=1; num++)
    {
        if (num>=-6)
        {
            cout <<num << endl;
        }
    }

    for (int num=1; num <=12; num++)
    {
        if (num%2==0)
        {
            cout << num << endl;
        }
    }
    for (int num=1; num <=40; num++)
    {
        if (num%4 == 0)
        {
            cout << num << endl;
        }
    }
    return 0;
}