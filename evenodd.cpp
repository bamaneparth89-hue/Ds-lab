#include <iostream>
using namespace std;
int main() {
int a[6];
cout << "Enter 6 numbers: " << endl;
for (int i = 0; i < 6; ++i) {
cin >> a[i];
}
int even = 0, odd = 0;
for (int i = 0; i < 6; i++) {
if (a[i] % 2 == 0) even++;
else odd++;
}
cout << "The Numbers Are" << endl;
for (int i = 0; i < 6; i++) {
cout << a[i] << endl;
}
cout << "Even = " << even << endl;
cout << "Odd = " << odd << endl;
return 0;
}
