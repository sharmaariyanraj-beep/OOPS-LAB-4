#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Object created\n";
    }
    ~Demo() {
        cout << "Object destroyed\n";
    }
};

int main() {

    int *a = new int;
    *a = 10;
    cout << "Integer = " << *a << endl;
    delete a;

    float *b = new float;
    *b = 5.5;
    cout << "Float = " << *b << endl;
    delete b;

    int *arr1 = new int[3];
    arr1[0] = 1; arr1[1] = 2; arr1[2] = 3;
    cout << "Int Array: " << arr1[0] << " " << arr1[1] << " " << arr1[2] << endl;
    delete[] arr1;

    float *arr2 = new float[3];
    arr2[0] = 1.1; arr2[1] = 2.2; arr2[2] = 3.3;
    cout << "Float Array: " << arr2[0] << " " << arr2[1] << " " << arr2[2] << endl;
    delete[] arr2;

    Demo *obj = new Demo;
    delete obj;

    Demo *objArr = new Demo[2];
    delete[] objArr;

    return 0;
}
