#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

void checkValidParams(double x, int n) {
    if (n <= 4) throw invalid_argument("n must be greater than 4");
}

double readNumber(const string& name) {
    string s; cout << name << " = "; cin >> s;
    size_t pos; double v;
    try { v = stod(s, &pos); }
    catch (...) { throw invalid_argument("not a number"); }
    if (pos != s.size()) throw invalid_argument("not a number");
    return v;
}

int readInt(const string& name) {
    double v = readNumber(name);
    if (v != (long long)v) throw invalid_argument("n must be an integer");
    return (int)v;
}

double Calculate(double x, int n) {
    checkValidParams(x, n);
    if (x < 0) {
        double p = 1;
        for (int j = 2; j <= n - 2; j++) p *= (double)j * j;
        return p;
    }
    double sum = 0;
    for (int i = 0; i <= n - 1; i++) {
        double p = 1;
        for (int j = 0; j <= n - 1; j++) p *= (x + (double)i * i + j);
        sum += p;
    }
    return sum;
}

int main() {
    try {
        double xFrom = readNumber("x from"), xTo = readNumber("x to"), step = readNumber("step");
        int n = readInt("n");
        if (step <= 0 || xFrom > xTo) throw invalid_argument("bad range");
        for (double x = xFrom; x <= xTo + 1e-9; x += step)
            cout << "x = " << x << "  y = " << Calculate(x, n) << endl;
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}