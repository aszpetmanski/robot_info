#include "robot_info/robot_info_class.h"
#include <ros/ros.h>

int main(int argc, char **argv) {
  ros::init(argc, argv, "robot_info");
  ros::NodeHandle nh;
  RobotInfo robot_info_instance =
      RobotInfo(&nh, "Alan2000", "PDW2000", "192.168.1.0", "v0.2");
  ros::spin();
}