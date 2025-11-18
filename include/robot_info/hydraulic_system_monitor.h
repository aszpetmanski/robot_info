#pragma once
#include <string>

class HydraulicSystemMonitor {

public:
  HydraulicSystemMonitor();

  std::string get_oil_temp();
  std::string get_tank_fill_lvl();
  std::string get_oil_pressure();

protected:
  void simulate_initial_values();
  std::string hydraulic_oil_temperature;
  std::string hydraulic_oil_tank_fill_level;
  std::string hydraulic_oil_pressure;
};