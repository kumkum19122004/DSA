#include<iostream>
#include<string>
using namespace std;
abstract class Shape{
    // virtual void draw()=0;
    void draw(){

    }
};
class Circle:public Shape{
    public:
   void draw(){
    cout<<"draw a circle\n";
   }
};
class Person{
    public:
    string name;
    int age;
   char gender;
    Person(){
        cout<<"Hi,I am parent class"<<endl;
    }
    virtual void show(){
        cout<<"Parent class"<<endl;
    }
    Person(string name,int age,char gender){
        this->name=name;
        this->age=age;
        this->gender=gender;
    }
};

class Student:public Person{
    public:
    int rollno;
    Student(){
        cout<<"Hi,I am child class"<<endl;
    }
    Student(string name,int age,int rollno):Person(name,age,gender){
        this->rollno=rollno;
    }
     void show(){
        cout<<"Child class"<<endl;
    }
   
    void getinfo(){
    cout<<"name="<<name<<endl;
    cout<<"age="<<age<<endl;
     cout<<"Roll no="<<rollno<<endl;
    }
   
};
int main(){
//    Student S;
//   S.show();
Circle c1;
c1.draw();
}