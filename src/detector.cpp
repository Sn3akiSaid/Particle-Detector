#include<iostream>
#include<string>
#include"detector.h"
using std::string;
using std::vector;

void Detector::printInfo() const
  {
    std::cout << "\nDetector type: " << detectorType <<std::endl;
    std::cout << "Status: " << (isOn ? "On" : "Off") <<std::endl;
    std::cout << "Particles detected: " << countDetected << "\n" <<std::endl;
  }

  int Detector::detectParticle(const Particle &particle)
  {
    if (!isOn) {return 0;}
    string particleType = particle.getParticleType();
    bool isDetected = false;

    if (detectorType == "Tracker")
    {
      if (particleType == "electron" || particleType == "anti-electron" ||
          particleType == "muon" || particleType == "anti-muon")
        {isDetected = true;}
    }
    else if (detectorType == "Calorimeter")
    {
      if (particleType == "electron" || particleType == "anti-electron")
        {isDetected = true;}
    }
    else if (detectorType == "Muon chamber")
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