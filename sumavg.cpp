#include <iostream>
using namespace std;

int main() {
int a[3];
cout << "Enter 3 numbers: " << endl;
for (int i = 0; i < 3; ++i) {
cin >> a[i];
}
int sum = 0;
for (int i = 0; i < 3; i++) {
sum += a[i];
}
float avg = sum / 3.0;
cout << "The Numbers Are:" << endl;
for (int i = 0; i < 3; i++) {
cout << a[i] << endl;
}
cout << "Sum = " << sum << endl;
cout << "Average = " << avg << endl;
return 0;
}
