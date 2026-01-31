#include <iostream>
include namespace std;

class Student {
public:
    string name;
    }
};

class Course {
public:
    string title;
    }
};

class Registration {
public:
    void registerStudent(Student s, Course c) {
        cout << s.name << " registered for " << c.title;
    }
};
