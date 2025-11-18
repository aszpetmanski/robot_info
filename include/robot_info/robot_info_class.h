#pragma once
#include "ros/publisher.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <ros/ros.h>
#include <string>

class RobotInfo {

public:
  RobotInfo(){};
  RobotInfo(ros::NodeHandle *node_handle, std::string robot_description,
            std::string serial_number, std::string ip_address,
            std::string firmware_version);

  virtual void publish_data();

protected:
  ros::NodeHandle node_handle;

  std::string robot_description;
  std::string serial_number;
  std::string ip_address;
  std::string firmware_version;

  void init_robot_info_publisher();
  ros::Publisher robot_info_publisher;
  std::string robot_info_topic = "/robot_info";
};