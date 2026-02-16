#include<iostream>
using namespace std;

class Rectangle {
public:
    int length, breadth;

    Rectangle() {
        length = breadth = 0;
    }

    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    Rectangle(int a) {
        length = breadth = a;
    }

    void area() {
        cout << "Your area is: " << length * breadth << endl;
    }
};

int main() {
    int l, b;
    cout << "Enter length and breadth: ";
    cin >> l >> b;

    Rectangle r1;        
    Rectangle r2(l, b); 
    Rectangle r3(l);    

    r1.area();
    r2.area();
    r3.area();

    return 0;
}
