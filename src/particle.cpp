#include<iostream>
#include"particle.h"

void Particle::printData() const
{
  std::cout.precision(4);
  std::cout<< "[" <<getParticleType()<< ", mass, beta, gamma, momentum, energy]=[ "<<mass<<" , "
                                                                      <<beta<<" , "
                                                                      <<gamma<<" , "
                                                                      <<momentum<<" , "
                                                                      <<energy<<" ]"<<std::endl;
  return;
};