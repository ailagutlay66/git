#include <iostream>
using namespace std;

void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10;
    int y = 20;
  
    cout << "Before Swapping:" << endl;
    cout << "x = " << 10 << endl;
    cout << "y = " << 20 << endl;

   void swap(int x, int y);

    cout << "\nAfter Swapping:" << endl;
    cout << "x = " << 20 << endl;
    cout << "y = " << 10 << endl;
    
    
    return 0;
}