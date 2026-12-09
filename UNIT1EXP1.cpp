#include <iostream>
#include <string>
using namespace std;

class student {
private:
int rollNumber;
string name;
float marks[3];
float total;
float percentage;
string result;

public:
void acceptDetails() {
cout<<"enter roll Number:";
cin>>rollNumber;
cin.ignore();
cout<<"enter name:";
getline (cin,name);
cout<<"enter marks for 3 subjects:\n";
for (int i=0; i<3; i++) {
cin>> marks[i];
}

}
void calculateResult() {
total=0;
for (int i=0; i<3; i++) {
total += marks[i];
}
percentage = total /3.0;

if (percentage >= 60) result = "first class";
else if (percentage >= 50) result = "second class";
else if (percentage >= 40) result = "pass";
else result = "fail";
}

void displayDetails() {
cout<<"\n----- student Details -----\n" << endl;
cout<<"roll number: " << rollNumber << endl;
cout<<"name: "<< name << endl;
cout<<"marks: ";
for (int i = 0; i < 3; i++) {
cout<< marks[i] << "  ";
}
cout<< endl;
cout<< "total marks: " << total << endl;
cout<< "percentage: " << percentage << "%" << endl;
cout<< "result: " << result << endl;
}

};
int main() {
student s;
s.acceptDetails();
s.calculateResult();
s.displayDetails();
return 0;
}