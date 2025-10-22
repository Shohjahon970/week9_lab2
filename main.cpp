#include <iostream>
using namespace std;
//Problem 1
// int power(int x, int y) {
//     if (y == 0) {
//         return 1;
//     }
//     return x * power(x, y - 1);
// }
// int main() {
//     int x;
//     cout<<"Enter x: ";
//     cin>>x;
//     int y;
//     cout<<"Enter y: ";
//     cin>>y;
//     cout<<"x^y = "<<power(x,y);
//     return 0;
// }

//problem 2.
// void reverseNumber(int num) {
//     if (num <10 && num >=0) {
//         cout << num << endl;
//         return;
//     }
//         cout<<num%10;
//         reverseNumber(num/10);
//
//     }
// int main() {
//     int num;
//     cout<<"Enter a number: ";
//     cin>>num;
//     reverseNumber(num);
//     return 0;
// }

//Problem 4

// bool isPrime(int n, int i=2) {
//     if (n==2) return true;
//     if (n<2 || n%i==0) return false;
//     if (i*i > n) return true;
//     if (n%i !=0) return true;
//
//     return isPrime(n, i+1);
// }
// int main() {
//     int n;
//     cout<<"Enter number: ";
//     cin>>n;
//     cout<<boolalpha<<isPrime(n,2);
//     return 0;
// }
//Problem 5
// long long count_even(long long int number) {
//     long long int count=0;
//     if (number==0) return 0;
//     int digit = number%10;
//     number = number/10;
//     if (digit%2==0) {
//         count=1;
//     }return count+count_even(number);
//     }
//
// int main() {
//     int number;
//     cout<<"Enter a number: ";
//     cin>>number;
//     cout<<"The number of even digits: "<<count_even(number);
//     return 0;
// }
//Problem 6
// int product_digits(int n) {
//
//     if (n == 0) {
//         return 1;
//     }
//     return (n%10)*product_digits(n/10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<product_digits(n)<<endl;
//     return 0;
// }
//problem 9
// int count_zeros(int number) {
//     if (number == 0) {
//         return 0;
//     }
//     int count = 0;
//     int digit=number%10;
//     number = number/10;
//     if (digit==0) {
//         count=1;
//     }
//     return count+count_zeros(number);
// }
//
// int main() {
//     int number;
//     cin>>number;
//     cout<<count_zeros(number)<<endl;
//     return 0;
// }
// pronlem 10
// int power(int x, int y) {
//     if (y == 0) return 1;
//     if (y%2==0) return power(x,y/2)*power(x,y/2);
//     if (y%2 != 0) return power(x,y-1)*x;
/
// }
// int main() {
//     int x,y;
//     cout<<"Enter the base:"<<endl;
//     cin>>x;
//     cout<<"Enter the power:"<<endl;
//     cin>>y;
//     cout<<power(x,y);
//     return 0;
// }

//Problem 11
// int survivor(int n, int k) {
//
//     if (n==1) return 1;
//     if (n>2) return (survivor(n-1,k) +k-1) % (n+1);
// }
// int main() {
//     int n, k;
//     cout<<"Enter number of people n= ";
//     cin>>n;
//     cout<<"Enter the step k= ";
//     cin>>k;
//     cout<<survivor(n,k);
//     return 0;
// }


//Problem 3

// int reverse(int n, int rev=0) {
//     if (n==0) return rev;
//     return reverse(n/10, rev * 10+n%10);
// }
// bool isPalindrome(int n) {
//     return n==reverse(n);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<boolalpha<<isPalindrome(n)<<endl;
//     return 0;
// }
