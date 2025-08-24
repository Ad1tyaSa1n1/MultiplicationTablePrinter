#include <iostream>
using namespace std;
int main(){
    int user_input;
    cout<<"Multiplication Table Printer"<<endl;
    cout<<"------------------------------------"<<endl;
    cout<<"Enter the number for whose table you want to print: ";
    cin>>user_input;
    cout<<"-----------------------------------------"<<endl;
    for(int i=1;i<=10;i++){
        cout<<user_input<<"X"<<i<<"="<<user_input*i<<endl;
    }
}