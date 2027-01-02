
#include <iostream>
using namespace std;

class Rectangle{
private:
    int length;
    int breadth;

public:
    // Parameterized Constructor
    Rectangle(int l, int b);

    int area();
    int perimeter();

    // Getter for Length
    int getLength(){
        return length;
    }
    // Setter for Length
    void setLength(int l){
        length = l;
    }
    // Getter for Breadth
    int getBreadth(){
        return breadth;
    }
    // Setter for Breadth
    void setBreadth(int b){
        breadth = b;
    }
    // Destructor
    ~Rectangle();
};

// Constructor Definition
Rectangle::Rectangle(int l, int b){
    length = l;
    breadth = b;
}
// Area
int Rectangle::area(){
    return length * breadth;
}
// Perimeter
int Rectangle::perimeter(){
    return 2 * (length + breadth);
}
// Destructor
Rectangle::~Rectangle(){
}

int main(){
    int l, b;

    // Taking user input
    cout << "Enter length: ";
    cin >> l;

    cout << "Enter breadth: ";
    cin >> b;

    // Creating object
    Rectangle r(l, b);

    cout << "\nArea: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;

    // Displaying values using getters
    cout << "Length: " << r.getLength() << endl;
    cout << "Breadth: " << r.getBreadth() << endl;

    // Updating values using setters
    r.setLength(20);
    r.setBreadth(10);

    cout << "\nAfter updating:" << endl;
    cout << "Length: " << r.getLength() << endl;
    cout << "Breadth: " << r.getBreadth() << endl;

    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;

    return 0;
}
