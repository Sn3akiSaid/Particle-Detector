// Beginning of particle class
#ifndef PARTICLE_H
#define PARTICLE_H
#include<iostream>
#include<string>
#include<vector>
#include<cmath>
using std::string;

class particle
{
private:
  string type {"Ghost"};
  double mass{0.0};
  double charge{0.0};
  double velocity{0.0};
  const double speed_of_light = 2.99792458e8;
  double beta{0.0}; // Put this in range of 0-1?
  double gamma{0.0};
  double momentum{0.0};
  double energy{0.0};
  

public:
  // Constructors
  // Here you need a default constructor, and a parameterised constructor
//   void set_type(const string &ptype)
// default constructor
  // particle() = default ;
//   parameterized constructor
  particle(string particle_type,
           double mass_in,
           double charge_in,
           double velocity_in) : 
           type{particle_type},
           mass{mass_in},
           charge{charge_in},
           velocity{velocity_in},
           //Calculated data.  
           beta{velocity / speed_of_light},
           gamma{1 / (sqrt(1-pow(beta,2)))},
           momentum{gamma*mass*velocity},
           energy{sqrt(pow(mass,2)+pow(momentum,2))}{};
  
  particle(){std::cout<< beta<<gamma<<momentum<<energy<< std::endl;}
  // Destructor
  ~particle(){std::cout<< "Destroying "<< type <<std::endl;}

  // particle_beta_value{velocity / speed_of_light},
          //  gamma{1 / (sqrt(1-pow(particle_beta_value,2)))},
  // Getter functions (accessors) to 
  // This should include function returning beta value 

  // Setter functions, to change value of data members
  // Make sure you check input validity before changing something
  // Hint: you can use the input checking functions you used in assignment 1

  // Function to print info about a particle
  void print_data();

};

#endif