//
// Created by berna on 11/28/2026.
//

#include <iostream>
#include <windows.h>
using namespace std;

int main ()
{
     SetConsoleOutputCP(CP_UTF8);
     SetConsoleCP(CP_UTF8);

     int num;
     char resposta;

     do
     {
         cout << "Diga um número: " << endl;
     cin >> num;
     if (num >= 1 and num<=9)
     {
          for (int i = 1; i <= 10; i++)
          {
               cout << num << " x " << i << " = " << num * i << endl;
          }
     }else
     {
        cout << "Número Inválido" << endl;
     }
          cout << "Pretende realizar outra tabuada? [s/S] ou [n/N]: ";
          cin >> resposta;
     }while (resposta =='S' or resposta =='s');



     return 0;
}
