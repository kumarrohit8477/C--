#include<iostream>
using namespace std;
int main(){
   const int a = 10;
   const int b = 20;
   // a = 20; // This will cause a compilation error  
   cout <<a <<b;
   cout <<a+b;
   return 0;
}