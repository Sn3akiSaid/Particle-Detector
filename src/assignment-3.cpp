// Written by: Aleksandar Taragoshev
// Student ID: 10630459
// PHYS30762 OOP in C++
// Assignment 3
// Practice with C++ classes and their interactions

#include<iostream>
#include<string>
#include<vector>
#include<cmath>
#include"particle.h"
#include"detector.h"
using std::string;
using std::vector;

// Implementation of print_data function goes here

// Beginning of detector class

// End of detector class

// Main program
int main()
{
  // Put particles in vector
  std::vector<Particle> particles;
  particles.reserve(8);
  particles.emplace_back("electron", 0.511,-1,1.e6);
  particles.emplace_back("electron", 0.511,-1,1.1231e5);
  particles.emplace_back("anti-electron", 0.511,+1,1.e6);
  particles.emplace_back("muon",105.7,-1,1.e8);
  particles.emplace_back("anti-muon",105.7,+1,1.e8);
  // Print out the data from all the particles

  std::cout << "\n=== Particle Data ===" << std::endl;
  for (const auto &p : particles) {p.printData();}

  // Initialize and Activate detectors
  Detector tracker("tracker");
  Detector calorimeter("calorimeter");
  Detector muonChamber("muon chamber");

  tracker.turnOn();
  calorimeter.turnOn();
  muonChamber.turnOn();

  // tracker.printInfo();

  // Pass the list of particles into each detector
  std::cout <<"\n --- Tracker --- " <<std::endl;
  for (const auto &p : particles) {tracker.detectParticle(p);}

  std::cout <<"\n --- Calorimeter --- " <<std::endl;
  for (const auto &p : particles) {calorimeter.detectParticle(p);}

  std::cout <<"\n --- Muon Chamber --- " <<std::endl;
  for (const auto &p : particles) {muonChamber.detectParticle(p);}
  // Print a summary of how many particles were detected
  std::cout << "\n === Detector Summary === " << std::endl;
  tracker.printInfo();
  calorimeter.printInfo();
  muonChamber.printInfo();
  return 0;
}
