#include "Person.h"

Person::Person(){}

Person::Person(float newWeight){
    mWeight = newWeight;
}
Person::Person(string newFirstName, float newWeight){
    mWeight = newWeight;
    mFirstName = newFirstName;
}

Person::~Person(){}

float Person ::operator + (const Person& otherPerson){
    return this -> mWeight + otherPerson.mWeight;
}

Person::operator int(){
    return mAge;
}

Person::operator string(){
    return mFirstName;
}

Person::operator float(){
    return mWeight;
}
