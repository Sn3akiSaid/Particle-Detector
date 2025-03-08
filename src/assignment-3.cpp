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
void Particle::print_data()
{
  std::cout.precision(8);
  std::cout<<"Particle: [type, mass, beta, gamma, momentum, energy]=["<<type<<","
                                                                      <<mass<<","
                                                                      <<beta<<","
                                                                      <<gamma<<","
                                                                      <<momentum<<","
                                                                      <<energy<<"]"<<std::endl;
  return;
};
// Beginning of detector class
class Detector//_tracker
{
  private:
  string type; //Tracker, Calorimeter, Muon Chamber
  bool status; // On/Off
  int particle_count {0};
  vector<string> detected_particles;
  
  public:
  Detector()=default;
  Detector(string detector_type, bool initial_status = true):
           type{detector_type},
           status{initial_status}
           {};
  ~Detector(){std::cout<<"Turn " <<type<< " detector off." <<std::endl;}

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
  Particle electron("electron",0.511,-1,1.e6);
  Particle muon("muon",105.7,-1,1.e8);

  electron.print_data();
  muon.print_data();

  Detector tracker("tracker", true);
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
