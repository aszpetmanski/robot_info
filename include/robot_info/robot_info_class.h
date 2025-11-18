#pragma once
#include "advanced_cpp_auxiliary_pkgs/robotinfo_msgs/msg"
#include "ros/publisher.h"
#include <ros/ros.h>
#include <string>
// #include <std_srvs/SetBool.h>

class RobotInfo {

public:
  RobotInfo(){};
  RobotInfo(ros::NodeHandle *node_handle, std::string robot_description,
            std::string serial_number, std::string ip_address,
            std::string firmware_version);

protected:
  ros::NodeHandle this->node_handle = node_handle;

  std::string this->robot_description = robot_description;
  std::string this->serial_number = serial_number;
  std::string this->ip_address = ip_address;
  std::string this->firmware_version = firmware_version;

  virtual void publish_data();

  //   void init_config_output_srv();
  //   bool output_enabled = false;

private:
  void init_robot_info_publisher();
  ros::Publisher robot_info_publisher;
  std::string robot_info_topic = '/robot_info';
  //   ros::ServiceServer config_output_srv;
  //   bool ConfigOutputCallback(std_srvs::SetBoolRequest &req,
  //                             std_srvs::SetBoolResponse &response);
};