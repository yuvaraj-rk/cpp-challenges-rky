
#include <iostream>

using namespace std;

void print_number_as_text(int);
void print_odd_or_even(int);

int main() {
    int a, b;
    cin >> a >> b;
    
    for (int i=a; i<=b; i++) {
        if(i < 10) {
            print_number_as_text(i);
            cout << endl;
        }
        else {
            print_odd_or_even(i);
        }
    }
    return 0;
}

void print_number_as_text(int n) {
    if(n==1) {
        cout << "one";
    }
    else if (n==2) {
        cout << "two";
    }
    else if (n==3) {
        cout << "three";
    }
    else if (n==4) {
        cout << "four";
    }
    else if (n==5) {
        cout << "five";
    }
    else if (n==6) {
        cout << "six";
    }
    else if (n==7) {
        cout << "seven";
    }
    else if (n==8) {
        cout << "eight";
    }
    else if (n==9) {
        cout << "nine";
    }
    else {
        return;
    }
}

void print_odd_or_even(int n){
    if(n%2 == 0) {
        cout <<"even"<< endl;
    }
    else {
        cout <<"odd"<< endl;
    }
}
