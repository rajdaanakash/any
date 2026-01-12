#include <iostream>
#include <string>
using namespace std;
int main(){
    string teaName;
    unsigned int teaQuantity; // used unsigned in for qantity can't be negative
    float teaprice = 50.5;
    char tearating = 'A';;
    
    double totalPrice = teaprice * teaQuantity;


    cout << "Enter Which Tea You Want to Buy; ";
    getline(cin, teaName);
    cout << "Enter the Quantity; ";
    cin >> teaQuantity;
    cout<<""<<"\n"; //giving space in output

    cout << "Your ordered Tea is : "<< teaName << "\n";

    cout << "Total tea Price : "<<totalPrice << "\n";

    cout << "Tea Rating is :"<< tearating << "\n";
    return 0;



}