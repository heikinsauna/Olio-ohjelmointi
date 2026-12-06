#include <iostream>
#include "classa1.h"
#include "classb.h"
#include "classa2.h"
using namespace std;

int main()
{
    //vaihe 1 - Osoitin & referenssi

    int a = 5;
    int &ref = a;
    cout <<"a:n arvo on: " << a << " ja osoite on: " << &ref << endl;
    int *pointerA = &a;
    cout << "Pointterin osoittama osoite on: "<< *pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << pointerA << endl;
    int &refA = a;
    cout << "refA osoittaa osoitteeseen on: "<< &refA << endl;
    cout << "refA osoittaman muistipaikan arvo on " << refA << endl;

    //vaihe 2 - Olio argumenttina

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    //vaihe 3 - Referenssi argumenttina

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;
    return 0;
}
