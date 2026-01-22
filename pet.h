/*
 * pet.h - Class hierarchy for representing residents of a pet kennel
 * CPS222 Lab 1
 *
 * Copyright (c) 2001, 2002, 2013 - Russell C. Bjork
 * Updated 2020 by Russ Tuck
 */

#include "date.h"

/* This class serves as a common base class for classes representing various
 * kinds of pets the kennel can house.
 */

class Pet {
 public:
  /* Constructor */
  Pet(string name, string owner, Date arrivalDate, Date departureDate);

  /* Accessor for name of this pet */
  string getName() const;

  /* Virtual methods are overridden and invoked based on the actual
   * (derived) class.
   */
  /* Construct a string describing this pet */
  virtual string getDescription() const = 0;

  /* Accessor for daily rate for boarding this pet */
  virtual int getDailyRate() const = 0;

  /** Print a bill for boarding this pet */
  virtual void printBill() const;

 private:
  // Instance variables
  string _name, _owner;
  Date _arrivalDate, _departureDate;
};

/* This class serves as a common base class for representing various kinds
 * of small, caged animals the kennel can house.
 */
class SmallAnimal : public Pet {
 public:
  /* Constructor adds species for a more accurate description. */
  SmallAnimal(string name, string owner,
              Date arrivalDate, Date departureDate,
              string species);

  /* Use species to construct a string describing this pet */
  string getDescription() const;

 private:
  // Instance variable
  string _species;
};

/* This class represents rodents of various kinds.
 */
class Rodent : public SmallAnimal {
 public:
  Rodent(string name, string owner, Date arrivalDate,
         Date departureDate, string species);

  /* The price per day is different for each type of small animal */
  int getDailyRate() const;
};

/* This class represents birds of various kinds.
 */
class Bird : public SmallAnimal {
 public:
  Bird(string name, string owner, Date arrivalDate,
       Date departureDate, string species);

  /* The price per day is different for each type of small animal */
  int getDailyRate() const;
};

// REPLACE THE REST OF THIS FILE
// Students need to write declarations for classes Reptile, MediumAnimal,
// Cat and Dog.

/* This class represents reptiles of various kinds.
 */
class Reptile : public SmallAnimal{
 public:
  Reptile(string name, string owner, Date arrivalDate,
          Date departureDate, string species);

  /* The price per day is different for each type of small animal */
  int getDailyRate() const;
};

/* This class serves as a common base class for representing various kinds
 * of medium animals the kennel can house.
 */
class MediumAnimal : public Pet {
 public:
  /* Constructor adds weight and needsRabiesShot for a more accurate description. */
  MediumAnimal(string name, string owner,
              Date arrivalDate, Date departureDate,
              int weight, bool needsRabiesShot);

  /* Prints the bill for the pet */
  void printBill() const;

 protected:
  // Instance variables
  int _weight;
  bool _needsRabiesShot;
};

/* This class represents cats of various kinds.
 */
class Cat : public MediumAnimal {
 public:
  Cat(string name, string owner,
      Date arrivalDate, Date departureDate,
      int weight, bool needsRabiesShot);
  
  /* The price per day is different for each type of small animal */
  int getDailyRate() const;

  /* Use species to construct a string describing this pet */
  string getDescription() const;
};

/* This class represents dogs of various kinds.
 */
class Dog : public MediumAnimal {
 public:
  Dog(string name, string owner,
      Date arrivalDate, Date departureDate,
      int weight, bool needsRabiesShot, string breed);

  /* The price per day is different for each type of small animal */
  int getDailyRate() const;

  /* Use species to construct a string describing this pet */
  string getDescription() const;

 protected:
  // Instance variable
  string _breed;
};

#ifdef INSTRUCTOR_VERSION
#include "instructor_solutions.h"
#endif
