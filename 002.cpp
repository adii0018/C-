#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    
    Rectangle(double l, double w) : length(l), width(w) {}

    double getLength() {
        return length;
    }

    double getWidth() {
        return width;
    }

    void setLength(double l) {
        length = l;
    }

    void setWidth(double w) {
        width = w;
    }

    double getArea() {
        return length * width;
    }

    double getPerimeter() {
        return 2 * (length + width);
    }
};

int main() {
    
    Rectangle r(5.0, 3.0);

    cout << "Length: " << r.getLength() << endl;
    cout << "Width: " << r.getWidth() << endl;
    cout << "Area: " << r.getArea() << endl;
    cout << "Perimeter: " << r.getPerimeter() << endl;

    r.setLength(6.0);
    r.setWidth(4.0);
    
    cout << "Updated Length: " << r.getLength() << endl;
    cout << "Updated Width: " << r.getWidth() << endl;
    cout << "Updated Area: " << r.getArea() << endl;
    cout << "Updated Perimeter: " << r.getPerimeter() << endl;

    return 0;
}
