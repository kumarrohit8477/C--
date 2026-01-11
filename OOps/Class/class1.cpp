#include<iostream>
using namespace std;
class Student{
   private:
   int RollNo;
   string name;
   public:
     Student(int r, string n){
         RollNo = r;
         name = n;
         cout<<"Constructor called. Roll Number is: "<<RollNo <<" and Name is: "<<name<<endl;
     }
};
int main(){
    Student s1(101, "Alice");
    Student s2(202, "Bob");
    return 0;
}