#include "exampleclass.h"

ExampleClass::ExampleClass(QObject *parent)
    : QObject{parent}
{
    qDebug()<<"Start";
    connect...
    qDebug()<<"End";
}
ExampleClass::startToWait()
{
    QThread::msleep(1000);
    emit readyToSay();
}
ExampleClass::sayHelloSlot()
{
    qDebug()<<"Terve";
}
