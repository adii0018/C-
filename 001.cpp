#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;
    string country;

public:
    
    Person(string n, int a, string c) : name(n), age(a), country(c) {}

    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }

    string getCountry() {
        return country;
    }

    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        age = a;
    }

    void setCountry(string c) {
        country = c;
    }
};

int main() {
    
    Person p("Aditya", 20, "India");

    cout << "Name: " << p.getName() << endl;
    cout << "Age: " << p.getAge() << endl;
    cout << "Country: " << p.getCountry() << endl;

    
    p.setName("rajput");
    p.setAge(20);
    p.setCountry("indore");

    cout << "Updated Name: " << p.getName() << endl;
    cout << "Updated Age: " << p.getAge() << endl;
    cout << "Updated Country: " << p.getCountry() << endl;

    return 0;
}
