#include <iostream>
using namespace std;

class Number {
private:
    int num;
public:
    Number(int n) : num(n) {}

    // Friend function declaration
    friend Number operator++(Number&); // Pre-increment
    friend Number operator++(Number&, int); // Post-increment

    void display() {
        cout << "Number: " << num << endl;
    }
};

// Pre-increment
Number operator++(Number& obj) {
    obj.num = ++(obj.num);
    return obj;
}

// Post-increment
Number operator++(Number& obj, int) {
    Number temp(obj.num);
    obj.num = (obj.num)++;
    return temp;
}
int main() {
    Number num1(5);
    
    cout << "Before increment:" << endl;
    num1.display();


    // Using post-increment
    num1++;
    cout << "After post-increment:" << endl;
    num1.display();
    
    // Using pre-increment
    ++num1;
    cout << "After pre-increment:" << endl;
    num1.display();

    return 0;
}

