#include <iostream>
#include <string>
using namespace std;
int main(){
    string TeaType = "Black Tea";
    float TeaPrice; // Tea Price will get be user
    char TeaRating = 'B';
    cout << "Enter the Tea Price: ";
    cin >> TeaPrice;
    float IncreasedPrice = TeaPrice + (TeaPrice * 0.10); //Price of Tea after 10% increase
    cout << "Tea Type is : " <<TeaType << "\n";
    cout << "Tea Ratiing is : " << TeaRating << "\n";
    cout << "Your tea Price is : "<<TeaPrice <<"\n";
    cout << "Tea Price after 10% increase is : " <<IncreasedPrice << "\n";
    return 0;
    



}
