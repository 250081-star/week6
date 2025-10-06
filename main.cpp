//problem 1
#include <iostream>
using namespace std;
// int main() {
//     int a,b;
//     cout<<"enter 2 numbers ";
//     cin>>a>>b;
//     cout<<a*b<<endl;
//     return 0;
// }
//problem 2
// int main() {
//     int n;
//     cout<<"Enter velocity1 ";
//     int a;
//     cin>>a;
//     cout<<"Enter velocity2 ";
//     int b;
//     cin>>b;
//     cout<<"Enter time ";
//     int c;
//     cin>>c;
//
//     cout << (b-a)/c << endl;
//     return 0;
// }
//problem 3
// int main() {
//     int radius;
//     cout << "Enter radius: ";
//     cin >> radius;
//     cout << "The circumference is " << radius*2 << endl;
//     cout << "The area is " << radius*radius << endl;
//     return 0;
// }
//problem 4
// void fun(double a, double b) {
//     double perimeter = 2*(a + b);
//     double area = a*b;
//     cout << "The perimeter is " << perimeter << endl;
//     cout << "The area is " << area << endl;
// }
// int main() {
//     double a, b;
//     cout << "Enter the sides: ";
//     cin >> a >> b;
//     fun(a, b);
//     return 0;
// }
//problem 5
// void swap(int x, int y) {
//     x = x + y;
//     y = x - y;
//     x = x - y;
// }
// int main(){
//     int a,b;
//     cout<<"After the swap: ";
//     cin>>a>>b;
//     swap(a,b);
//     cout<< a << " " << b << endl;
//     return 0;
// }
//problem 6
// long long factorial(int n = 1 ) {
//     long long fact = 1;
//     for (int i = 1; i <= n; i++) {
//         fact *= i;
//     }
//     return fact;
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << "Factorial of " << n << " = " << factorial(n) << endl;
// return 0;
// }
//problem 8
// int main() {
//     int n;
//     cout<<"Enter first number " ;
//     int a;
//     cin>>a;
//     cout<<"Enter second number " ;
//     int b;
//     cin>>b;
//     cout<<"Enter third number " ;
//     int c;
//     cin>>c;
//
//     if (a>b && a>c) {
//         cout<< a;
//     } else if (b>a && b>c) {
//         cout<< b;
//     } else if (c>b && c>a) {
//         cout<< c;
//     }
//     cout<<endl;
//     return 0;
// }
//problem 9
// int main() {
//     double n;
//     cout << "Enter first number: ";
//     double a;
//     cin >> a;
//     cout << "Enter second number: ";
//     double b;
//     cin >> b;
//
//     cout << a+b << endl;
//     cout << a-b << endl;
//     cout << a*b << endl;
//     cout << a/b << endl;
//     return 0;
// }
//problem 10
// int getTriangularNumber(int n) {
//     return n*(n+1)/2;
// }
// int main() {
//     for (int i = 1; i <= 75; i++) {
//         cout << getTriangularNumber(i) << " ";
//         if (i % 5 == 0) cout << endl;
//     }
//     return 0;
// }
// problem 13
// int numberOfDaysInFebruary(int year) {
//     if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//         return 29;
//     else
//         return 28;
// }
// int main() {
//     cout << "Year\tDay in February\n";
//     for (int year = 1985; year >= 1983; year--) {
//         cout << year << "\t" << numberOfDaysInFebruary(year) << endl;
//     }
//     return 0;
//
// }
