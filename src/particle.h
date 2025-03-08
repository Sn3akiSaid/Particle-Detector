// Beginning of particle class
#ifndef PARTICLE_H
#define PARTICLE_H
#include<iostream>
#include<string>
#include<vector>
#include<cmath>
#include<stdexcept>
using std::string;

class Particle
{
private:

  // Input members
  string particleType {"Ghost"};
  double mass{0.0}; // [MeV]
  double charge{0.0}; // [e]
  double velocity{0.0}; // [m/s]
  // Constants
  // Static constexpr makes speedoflight class-wide constant
  // ensures value computed during compilation
  static constexpr double speedOfLight = 2.99792458e8;

  // Calculated members
  double beta{0.0};
  double gamma{0.0};
  double momentum{0.0};
  double energy{0.0};
  
  // Check for antiparticle
  bool isAntiparticle{false};

  // Update member functions and check for valid beta/velocity value
  void updateCalculations()
  {
    beta = velocity / speedOfLight;
    if (beta < 0 || beta > 1)
    {
      throw std::out_of_range("Velocity seems to be out of acceptable range. Must be between 0 and speed of light (2.99792458*10^8 m/s).");
    }
    gamma = 1.0 / (sqrt(1-pow(beta,2)));
    momentum = gamma*mass*velocity;
    energy = sqrt(pow(mass,2)+pow(momentum,2));
  }

public:
  // Constructors

  // Default constructor
  Particle() : particleType{"Ghost"},
               mass{0.0},
               charge{0.0},
               velocity{0.0},
               isAntiparticle{false}
               {
                updateCalculations();

                // DEBUGGING
                std::cout << "Default particle created with beta= " << beta
                          << ", gamma= " << gamma
                          << ", momentum" << momentum
                          << ", energy= " << energy << std::endl;
               }
  // Parameterized constructor
  Particle(const string &pType,
           double massIn,
           double chargeIn,
           double velocityIn,
           bool isAntiparticleIn = false) : 
           particleType{pType},
           mass{massIn},
           charge{chargeIn},
           velocity{velocityIn},
           isAntiparticle{isAntiparticleIn}
           //Calculated data.  
           {updateCalculations();}
  
  // Destructor
  // ~Particle(){std::cout<< "Destroying "<< particleType <<std::endl;}
  ~Particle(){}

  // Getter functions
  string getParticleType() const {return isAntiparticle ? "anti-" + particleType : particleType;}
  double getMass() const {return mass;}
  double getCharge() const {return isAntiparticle ? -charge : charge;}
  double getVelocity() const {return velocity;}
  double getBeta() const {return beta;}
  double getGamma() const {return gamma;}
  double getMomentum() const {return momentum;}
  double getEnergy() const {return energy;}

  // Setter functions
  void setParticleType(const string &pType) {particleType = pType;}
  void setMass(double m)
  {
    if (m<0)
    {
      throw std::invalid_argument("Mass cannot be negative.");
    }
    mass - m;
    updateCalculations();
  }
  void setCharge(double c) {charge = c;}
  void setVelocity(double v)
  {
    if (v < 0 || v > speedOfLight)
    {
      throw std::out_of_range("Velocity seems to be out of acceptable range. Must be between 0 and speed of light (2.99792458*10^8 m/s).");
    }
    velocity = v;
    updateCalculations();
  }
  // Make sure you check input validity before changing something
  // Hint: you can uDetector tracker("tracker", "On");se the input checking functions you used in assignment 1

  // Function to print info about a particle
  void printData() const;

};

#endif