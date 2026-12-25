#include<iostream>
using namespace std;
int main() {
   cout<<"Hello Mansi!"<<endl<<"Welcome to basics of c++."<<endl;;
   int x,y;
    cin>>x>>y;
    cout<<x<<" and "<<y;
   string s;
    cin>> s; 
//stores only the first word
    cout<<"S: "<<s;
    string str1;
    getline(cin, str1);
    //stores all words in a single line.
    cout<<"STR1:"<< str1;
    //WAP to enter age and identify if it is an adult.
    int age;
    cout<<"Enter age: ";
    cin>>age;
    if(age>18){
        cout<<"Adult";
    }else{
            cout<<"Not an Adult.";
        }

    //swtich command
    int day;
    cin>>day;
    switch(day){
        case 1:cout<<"Monday";
        break;
        case 2:cout<<"Tuesday";
        break;
        case 3:cout<<"Wednesday";
        break;
        case 4:cout<<"Thursday";
        break;
        case 5:cout<<"Friday";
        break;
        case 6:cout<<"Saturday";
        break;
        case 7:cout<<"Sunday";
        break;
    }
return 0;
    }