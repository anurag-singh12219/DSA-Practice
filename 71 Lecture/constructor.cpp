#include<iostream>
using namespace std;
class Student
{
    string name;
    int age;
    int Roll_n;
    string grade;
    int *roi;

    public:
    Student()
    {
        cout<<"Default Constructor Called"<<endl;
        name="Anurag";
        age=21;
        Roll_n=101;
        grade="A+";
        roi = new int[100]; //Agar space available nhi h to yhi se aage nhi chalega

    }

    Student(string s, int a, int r, string g)
    {
        cout<<"Parameterized Constructor Called"<<endl;
        name=s;
        age=a;
        Roll_n=r;
        grade=g;
    }

    //agar same parameter pass ho to
    // Student(string name, int age, int Roll_n, string grade)
    // {
    //     cout<<"Parameterized Constructor Called"<<endl;
    //     this->name=name;
    //     this->age=age;
    //     this->Roll_n=Roll_n;
    //     this->grade=grade;
    // }

    Student(string name, int age)
    {
        this->name=name;
        this->age=age;
    }
    //inline constructor
    // Student(string s, int a, int r, string g): name(s), age(a), Roll_n(r), grade(g)
    // {
    //     cout<<"Inline Constructor Called"<<endl;
    // }

    //Copy Constructor
    Student(Student &B)
    {
        name=B.name;
        age=B.age;
        Roll_n=B.Roll_n;    
        grade=B.grade;
        cout<<"Copy Constructor Called"<<endl;
    }
    void display()
    {
        cout<<"Name: "<<name<<" ";
        cout<<"Age: "<<age<<" ";
        cout<<"Roll Number: "<<Roll_n<<"";
        cout<<"Grade: "<<grade<<endl;
    }
};
int main()
{
    Student s1;
    s1.display();
    cout<<endl;
    Student s2("Rahul", 20, 102, "A");
    s2.display();
    cout<<endl;

    Student s3("Sonia", 19);
    s3.display();
    cout<<endl;

    Student *s4 = new Student("Amit", 22, 103, "B+");
    s4->display();
    cout<<endl;
    (*s4).display(); // dereferencing pointer to access member function
    cout<<endl;

    // Copy Constructor
    Student s5(s2); // s5 is created as a copy of s2 , agr hm copy constructor define nhi krte to compiler khud ek default copy constructor bana deta h
    // aur agar hmne copy constructor define kr diya to vo use hoga
    s5.display();
    cout<<endl;

    // hm ek aur trike se value assign kr skte h
    Student s6; // ye bhi copy constructor ko hi call karega or Student s6 = s3;;
    s6=s3;                                                          
    s6.display();
}