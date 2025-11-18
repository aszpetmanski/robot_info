#include "robot_info/robot_info_class.h"
#include "ros/init.h"
#include "ros/rate.h"
#include <ros/ros.h>

int main(int argc, char **argv) {

  ros::init(argc, argv, "robot_info_node");
  ros::NodeHandle nh;
  ros::Rate one_second_rate(1);

  RobotInfo robot_info_instance =
      RobotInfo(&nh, "Alan2000", "PDW2000", "192.168.1.0", "v0.2");

  while (ros::ok()) {

    robot_info_instance.publish_data();
    ros::spinOnce();
    one_second_rate.sleep();
  };

  return 0;
}