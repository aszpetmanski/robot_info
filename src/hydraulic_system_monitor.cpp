#include "robot_info/hydraulic_system_monitor.h"
#include <string>

HydraulicSystemMonitor::HydraulicSystemMonitor() { simulate_initial_values(); }

std::string HydraulicSystemMonitor::get_oil_temp() {

  return this->hydraulic_oil_temperature;
}

std::string HydraulicSystemMonitor::get_tank_fill_lvl() {

  return this->hydraulic_oil_tank_fill_level;
}

std::string HydraulicSystemMonitor::get_oil_pressure() {

  return this->hydraulic_oil_pressure;
}

void HydraulicSystemMonitor::simulate_initial_values() {

  this->hydraulic_oil_temperature = "60 C";
  this->hydraulic_oil_tank_fill_level = "75 %";
  this->hydraulic_oil_pressure = "120 bar";
}