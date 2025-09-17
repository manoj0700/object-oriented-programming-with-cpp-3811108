#include <string>
using namespace std;

enum cooling_mode
{
  cooling,
  hot,
  moderate
};

class thermostat
{
public:
  thermostat(float t, string loc, cooling_mode m);
  ~thermostat();
  void displaystatus();

private:
  float tempreature;
  string location;
  cooling_mode mode;
};