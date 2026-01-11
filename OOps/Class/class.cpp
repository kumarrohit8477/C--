#include <iostream>
using namespace std;

class Student {
   public:
    string name ="John Doe";
    int id = 12345;
    int age = 20;
   void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student student1;
    student1.displayInfo();
    return 0;
}