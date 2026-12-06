#include <iostream>

using namespace std;

int main()
{
    int a = 5;
    int &ref = a;
    cout <<"a:n arvo on: " << a << " ja osoite on: " << &ref << endl;
    int *pointerA = &a;
    cout << "Pointterin osoittama osoite on: "<< *pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << pointerA << endl;
    int &refA = a;
    cout << "refA osoittaa osoitteeseen on: "<< &refA << endl;
    cout << "refA osoittaman muistipaikan arvo on " << refA << endl;
    return 0;
}
