#ifndef DETECTOR_H
#define DETECTOR_H

#include<iostream>
#include<string>
#include<vector>
#include<cmath>
#include"particle.h"
using std::string;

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

//   ~Detector(){std::cout<<"Destroying " <<detectorType<< " detector." <<std::endl;}
  ~Detector(){}

  // Setters
  void turnOn() {isOn = true;}

  void turnOff() {isOn = false;}

  // Getters
  string getDetectorType() const {return detectorType;}
  int detectParticle(const Particle &particle);
  int getCountsDetected() const {return countDetected;}

  void printInfo() const;
  
};

#endif