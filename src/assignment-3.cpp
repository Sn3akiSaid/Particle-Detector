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

void addParticles(vector<Particle> &particles,
                  const string &type,
                  double mass,
                  double baseCharge,
                  const vector<double>& regularVelocities,
                  const vector<double>& antiVelocities)
  {
    for (double v : regularVelocities)
    {
        particles.emplace_back(type, mass, baseCharge, v);
    }
    // Add antiparticles (the Particle constructor takes a 'true' flag to flip the charge)
    for (double v : antiVelocities)
    {
        particles.emplace_back(type, mass, baseCharge, v, true);
    }
  }
// Main program
int main()
{
  // Put particles in vector
  std::vector<Particle> particles;
  particles.reserve(8);

  // Test particles 2x electron, 1 x positron, 4 x muon, 2 x antimuon

  // Assign electron/positron velocities
  vector<double> electronVelocities = { 2.98e8, 1.1e6 };  // Two different velocities for regular electrons
  vector<double> antiElectronVelocities = { 1.234e7 };             // One velocity for the anti-electron

  // Assign muon/antimuon velocities
  vector<double> muonVelocities = { 1.e8, 3.14e3, 1.1e8, 5.15e5 };
  vector<double> antiMuonVelocities = { 2.97e8 };

// Add electrons and anti-electrons
  addParticles(particles, "electron", 0.511, -1, electronVelocities, antiElectronVelocities);
  // Add muons and anti-muons
  addParticles(particles, "muon", 105.7, -1, muonVelocities, antiMuonVelocities);

  // particles.emplace_back("electron", 0.511,-1,1.e6);
  // particles.emplace_back("electron", 0.511,-1,1.1231e5);
  // particles.emplace_back("anti-electron", 0.511,+1,1.e6);
  // particles.emplace_back("muon",105.7,-1,1.e8);
  // particles.emplace_back("anti-muon",105.7,+1,1.e8);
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
  std::cout << "\n === Detector Summary === \n" << std::endl;
  tracker.printInfo();
  calorimeter.printInfo();
  muonChamber.printInfo();
  return 0;
}
