/*
 * pet.cc - Implementation of class hierarchy declared in in pet.h
 * CPS222 Lab 1
 *
 * Copyright (c) 2001, 2002, 2003, 2013 - Russell C. Bjork
 *
 */

#include <iostream>
#include <cmath>
using std::cout;
#include "pet.h"

// Basic rate information

#define RODENT_DAILY_RATE 1
#define BIRD_DAILY_RATE 2
#define REPTILE_DAILY_RATE 3
#define LIGHT_CAT_DAILY_RATE 5
#define HEAVY_CAT_DAILY_RATE 7
#define DOG_DAILY_RATE 7

Pet::Pet(string name, string owner, Date arrivalDate, Date departureDate)
: _name(name), _owner(owner),
  _arrivalDate(arrivalDate), _departureDate(departureDate) {

}

string Pet::getName() const {
  return _name;
}

void Pet::printBill() const {
  cout << "To my owner, " << _owner << endl;
  cout << "I stayed at the Skunk Hollow Pet Hotel from " << _arrivalDate
       << " to " << _departureDate << endl;
  cout << "I cost you: $" << getDailyRate() * (_departureDate - _arrivalDate)
       << endl;
  cout << endl;
  cout << "Your loving " << getDescription() << ", " << _name << endl;
}



SmallAnimal::SmallAnimal(string name, string owner,
                         Date arrivalDate, Date departureDate,
                         string species)
: Pet(name, owner, arrivalDate, departureDate), _species(species) {
}

string SmallAnimal::getDescription() const {
  return "little " + _species;
}


Rodent::Rodent(string name, string owner, Date arrivalDate,
               Date departureDate, string species)
: SmallAnimal(name, owner, arrivalDate, departureDate, species) {
}

int Rodent::getDailyRate() const {
  return RODENT_DAILY_RATE;
}


Bird::Bird(string name, string owner, Date arrivalDate,
           Date departureDate, string species)
: SmallAnimal(name, owner, arrivalDate, departureDate, species) {
}

int Bird::getDailyRate() const {
  return BIRD_DAILY_RATE;
}

// REPLACE THE REST OF THIS FILE
// Students need to write implementations for classes Reptile, MediumAnimal
// Cat and Dog.

Reptile::Reptile(string name, string owner, Date arrivalDate,
                Date departureDate, string species)
: SmallAnimal(name, owner, arrivalDate, departureDate, species) {
}

int Reptile::getDailyRate() const {
  return REPTILE_DAILY_RATE;
}

MediumAnimal::MediumAnimal(string name, string owner, Date arrivalDate, Date departureDate, int weight, bool needsRabiesShot)
: Pet(name, owner, arrivalDate, departureDate), _weight(weight), _needsRabiesShot(needsRabiesShot) {
}

void MediumAnimal::printBill() const {
  Pet::printBill();
  if(_needsRabiesShot){
    cout << "P.S. I got a rabies shot - ouch.  The vet will send you a separate bill." << endl;
  }else{
    cout << "P.S. My rabies shot was up to date." << endl;
  }
}

Cat::Cat(string name, string owner, Date arrivalDate,
                Date departureDate, int weight, bool needsRabiesShot)
: MediumAnimal(name, owner, arrivalDate, departureDate, _weight, _needsRabiesShot) {
}

string Cat::getDescription() const {
  if(_weight >= 15){
    return "cat";
  }else{
    return "fat cat";
  }
}

int Cat::getDailyRate() const {
  if(_weight > 15){
    return HEAVY_CAT_DAILY_RATE;
  }else{
    return LIGHT_CAT_DAILY_RATE;
  }
}

Dog::Dog(string name, string owner, Date arrivalDate,
                Date departureDate, int weight, bool needsRabiesShot, string breed)
: MediumAnimal(name, owner, arrivalDate, departureDate, _weight,
               _needsRabiesShot), _breed(breed) {
}

string Dog::getDescription() const {
  return _breed;
}

int Dog::getDailyRate() const {
  if(_weight <= 20){
    return DOG_DAILY_RATE;
  }else{
    return DOG_DAILY_RATE + ceil((_weight-20)/10);
  }
}

#ifdef INSTRUCTOR_VERSION
#include "instructor_solutions.cc"
#endif
