// Written by: Aleksandar Taragoshev
// Student ID: 10630459
// PHYS30762 POOP in C++
// Assignment 3
// Practice with C++ classes and their interactions

#include<iostream>
#include<string>
#include<vector>
#include<cmath>
#include"particle.h"
using std::string;
using std::vector;

// Implementation of print_data function goes here
void Particle::printData() const
{
  std::cout.precision(8);
  std::cout<<"Particle: [type, mass, beta, gamma, momentum, energy]=[ "<<particleType<<" , "
                                                                      <<mass<<" , "
                                                                      <<beta<<" , "
                                                                      <<gamma<<" , "
                                                                      <<momentum<<" , "
                                                                      <<energy<<" ]"<<std::endl;
  return;
};
// Beginning of detector class
class Detector//_tracker
{
  private:

  string detectorType; //Tracker, Calorimeter, Muon Chamber
  bool isOn; // On/Off
  int countDetected;
  // vector<string> detected_particles;
  
  public:
  // Default constructor
  Detector() : detectorType(""), isOn(false), countDetected(0){}
  // Parameterized constructor
  Detector(const string &type) : detectorType{type}, 
                                 isOn(false),
                                 countDetected(0){}

  ~Detector(){std::cout<<"Destroying " <<detectorType<< " detector." <<std::endl;}

  // Setters
  void turnOn() {isOn = true;}

  void turnOff() {isOn = false;}

  // Getters
  string getDetectorType() const {return detectorType;}

  int getCountsDetected() const {return countDetected;}

  void printInfo() const
  {
    std::cout << "Detector type: " << detectorType <<std::endl;
    std::cout << "Status: " << (isOn ? "On" : "Off") <<std::endl;
    std::cout << "Particles detected: " << countDetected <<std::endl;
  }

  int detectParticle(const Particle &particle)
  {
    if (!isOn) {return 0;}
    string particleType = particle.getParticleType();
    bool isDetected = false;

    if (detectorType == "tracker")
    {
      if (particleType == "electron" || particleType == "anti-electron" ||
          particleType == "muon" || particleType == "anti-muon")
        {isDetected = true;}
    }
    else if (detectorType == "calorimeter")
    {
      if (particleType == "elecron" || particleType == "anti-electron")
        {isDetected = true;}
    }
    else if (detectorType == "muon chamber")
    {
      if (particleType == "muon" || particleType == "anti-muon")
        {isDetected = true;}
    }

    if (isDetected)
    {
      std::cout << particleType << " was detected" << std::endl;
      countDetected++;
      return 1;
    }
    return 0;
  }



  // string getType() const {return type;}
  // bool getStatus() const {return status;}
  // void setStatus(bool new_status) {status = new_status;}

  // bool detect(const Particle& p)
  // {
  //   if (!status)
  //   {
  //     std::cout<< "Detector " << type << " is off. Cannot detect particles" <<std::endl;
  //     return false;
  //   }
  //   bool detected = false;
  //   string particle_type = p.getType();
  // }
};
// Functionalities needed, in addition to /setters/getters (see slides on BB):
// - write a function that takes a particle 
//   and returns a bool and a print-out on whether this type of detector detected the particle
//   depending on the detector/particle combination (see slides on BB)
// - have data members that keep track of how many particles were detected by this particular detector, 
//   and of which type
// - write a function (accessor) that prints how many particles passed through this detector

// End of detector class

// Main program
int main()
{
  std::vector<Particle> particles;
  particles.reserve(8);
  particles.emplace_back("electron", 0.511,-1,1.e6);
  particles.emplace_back("electron", 0.511,-1,1.1231e5);
  particles.emplace_back("anti-electron", 0.511,+1,1.e6);
  particles.emplace_back("muon",105.7,-1,1.e8);
  particles.emplace_back("anti-muon",105.7,+1,1.e8);

  std::cout << "\n=== Particle Data ===" << std::endl;
  for (const auto &p : particles) {p.printData();}
  Detector tracker("tracker");
  tracker.turnOn();
  tracker.printInfo();
  // std::cout<<electron<<std::endl;
  // std::cout<<1000000/2.99792458e8<<std::endl;
  // electron rest mass 0.511 MeV/c² 
  // particle electron2;
  // particle positron;
  // particle muon1;
  // particle muon2;
  // particle muon3;
  // particle muon4;
  // particle antimuon;
  // muon rest mass 105.7 MeV/c²
  // Create the following particles: 
  // Use the parameterised constructor

  // Print out the data from all the particles (put them in a vector)

  // Create the following detectors: a tracker, a calorimeter, a muon chamber

  // Pass the list of particles into each detector

  // Print a summary of how many particles were detected

  return 0;
}
