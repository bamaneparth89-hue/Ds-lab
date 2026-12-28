#include <iostream>
using namespace std;
int main(){
int a[3];
cout << "Enter 3 numbers: " << endl;
for (int i = 0; i < 3; ++i) {
cin >> a[i];
}
int max=a[0],min=a[0];
for(int i = 0; i < 3; i++) {
if(a[i]>max) 
max=a[i];
if(a[i]<min) 
min=a[i];
}
cout << "The Numbers Are" << endl;
for(int i = 0; i < 3; i++) {
cout << a[i] << endl;
}
cout << "Max = " << max << endl;
cout << "Min = " << min << endl;
return 0;
}


