#include "robot_info/robot_info_class.h"
#include <ros/ros.h>
#include <string>

class AGVRobotInfo : public RobotInfo {
public:
  AGVRobotInfo(ros::NodeHandle *node_handle, std::string robot_description,
               std::string serial_number, std::string ip_address,
               std::string firmware_version, int maximum_payload);

  void publish_data() override;

protected:
  int maximum_payload;
};
