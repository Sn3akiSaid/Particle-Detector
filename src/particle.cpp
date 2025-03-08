#include<iostream>
#include"particle.h"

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