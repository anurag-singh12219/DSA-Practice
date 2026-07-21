#include<iostream>
using namespace std;

class Student
{
    string name;
    int *data;

    public:
    Student()
    {
        name="4";
        cout<<"Constructor called for "<<name<<endl;
        data = new int[100]; // dynamically allocate memory
    }

    Student(string s)
    {
        name=s;
        cout<<"Constructor called for "<<name<<endl;
        data = new int[100]; // dynamically allocate memory
    }

    ~Student()
    {
        cout<<"Destructor called for "<<name<<endl;
        //delete[] data; // free dynamically allocated memory
    }
};

int main()
{
    Student s1("1"),s2("2"),s3("3");  // stack me object allocated hote he isliye destructor automatically call ho jata h
    //aur agr hm khud ka destructor define krte h to vo bhi call ho jata h aur reverse order me call hota h destructor kyuki stack me last me jo object bana hota h vo sbse pehle destroy hota h
    Student *s4 = new Student;
    delete s4; // explicitly call destructor for dynamically allocated object
} 