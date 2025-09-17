#include "thermostat.hpp"
#include <iostream>
using namespace std;

thermostat::thermostat(float t, string loc, cooling_mode m)
{
  this->mode = m;
  this->tempreature = t;
  this->location = loc;
}

thermostat::~thermostat()
{
  std::cout << "Object is destroyed" << std::endl;
}

void thermostat::displaystatus()
{
  std::cout << "Thermostat location : " << location << std::endl;
  std::cout << "Thermostat Mode : " << mode << std::endl;
  std::cout << "Thermostat temperature : " << tempreature << " C" << std::endl;
}

int main()
{
  thermostat therm = thermostat(22.3, "Hyderabad", cooling_mode::hot);
  therm.displaystatus();
}
