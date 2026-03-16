//https://www.hackerrank.com/challenges/c-tutorial-basic-data-types/problem?isFullScreen=true

#include <cstdio>
#include <iostream>

using namespace std;

int main() {
    int i;
    long l;
    char c;
    float f;
    double d;
    
    cin >> i >> l >> c >> f >> d;
    
    cout << i << endl << l << endl << c << endl;
    
    printf("%.3f\n", f);
    printf("%0.9lf\n", d);
    
    return 0;
}
