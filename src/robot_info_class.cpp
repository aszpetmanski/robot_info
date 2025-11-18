// #include "robot_manager_inheritance/mobile_robot_robot_manager.h"
// #include "robot_manager_inheritance/base_robot_manager.h"
#include "robot_info/robot_info_class.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <ros/ros.h>

RobotInfo::RobotInfo(ros::NodeHandle *node_handle,
                     std::string robot_description, std::string serial_number,
                     std::string ip_address, std::string firmware_version) {
  // assign NodeHandle to nh variable from parent class
  this->node_handle = node_handle;

  this->robot_description = robot_description;
  this->serial_number = serial_number;
  this->ip_address = ip_address;
  this->firmware_version = firmware_version;

  init_robot_info_publisher();
}

void RobotInfo::init_robot_info_publisher() {

  robot_info_publisher =
      node_handle->advertise<robotinfo_msgs::msg::RobotInfo10Fields>(
          this->robot_info_topic, 10);
  ROS_INFO("Robot info publisher created");
}

void RobotInfo::publish_data() {

  robotinfo_msgs::msg::RobotInfo10Fields msg;

  msg.data_field_01 = this->robot_description;
  msg.data_field_02 = this->serial_number;
  msg.data_field_03 = this->ip_address;
  msg.data_field_04 = this->firmware_version;

  robot_info_publisher.publish(msg);
}