#pragma once
#include <iostream>
using namespace std;
class person
{
private:
    int indentifiy = 99;
    friend void Speak(person p);
public:
    person(int age, string name);
    int age;
    string name;
    void Spaek();
};