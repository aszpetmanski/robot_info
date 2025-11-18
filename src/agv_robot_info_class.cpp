#include "robot_info/agv_robot_info_class.h"
#include "robot_info/hydraulic_system_monitor.h"
#include "robot_info/robot_info_class.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <ros/ros.h>
#include <string>

AGVRobotInfo::AGVRobotInfo(ros::NodeHandle *node_handle,
                           std::string robot_description,
                           std::string serial_number, std::string ip_address,
                           std::string firmware_version, int maximum_payload)
    : RobotInfo(node_handle, robot_description, serial_number, ip_address,
                firmware_version),
      maximum_payload(maximum_payload), HSM() {}

void AGVRobotInfo::publish_data() {

  robotinfo_msgs::RobotInfo10Fields msg;

  msg.data_field_01 = "robot_description: " + this->robot_description;
  msg.data_field_02 = "serial_number: " + this->serial_number;
  msg.data_field_03 = "ip_address: " + this->ip_address;
  msg.data_field_04 = "firmware_version: " + this->firmware_version;
  msg.data_field_05 =
      "maximum_payload: " + std::to_string(this->maximum_payload) + " Kg";
  msg.data_field_06 = "hydraulic_oil_temperature: " + this->HSM.get_oil_temp();
  msg.data_field_07 =
      "hydraulic_oil_tank_fill_level: " + this->HSM.get_tank_fill_lvl();
  msg.data_field_08 = "hydraulic_oil_pressure: " + this->HSM.get_oil_pressure();

  robot_info_publisher.publish(msg);
}
