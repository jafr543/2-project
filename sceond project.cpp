#include <iostream>
using namespace std;
int main ()
{ int Num1;
int Num2;
char Op;
cin >> Num1;
cin >> Num2;
cin >> Op;
if (Op=='+') {cout << Num1+Num2;}
else if (Op=='-') {cout << Num1-Num2;}
else if (Op=='*') {cout << Num1*Num2;}
else if (Op=='/') {cout << Num1/Num2;}
else {cout << "wrong number";}
}
