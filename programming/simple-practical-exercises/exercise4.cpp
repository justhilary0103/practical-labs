#include <iostream>
using namespace std;

int main()
{
    int numberOfUsb;
    double originalPrice, discount, discountedPrice;
    cout << "Input number of USB: ";
    cin >> numberOfUsb;
    originalPrice = numberOfUsb *40.00;
    discount = originalPrice * 0.15;
    discountedPrice = originalPrice - discount;
    cout << "Discounted Price: RM" << discountedPrice;

    return 0;
}