#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    Rectangle() {
        length = breadth = 0;
    }

    Rectangle(int a) {
        length = breadth = a;
    }

    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    int area() {
        return length * breadth;
    }

    ~Rectangle() {
        cout << "Destructor called"<<endl;
    }
};

int main() {
    Rectangle r[3] = { Rectangle(), Rectangle(5), Rectangle(4, 6) };

    for (int i = 0; i < 3; i++) {
        cout << "Area of Rectangle " << i + 1 << " = " << r[i].area() << endl;
    }

    return 0;
}
