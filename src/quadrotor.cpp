#include "quadrotor.hpp"
#include "rclcpp/rclcpp.hpp"

/*
ros2 run mavswarm2 mavswarm2 0 50 --ros-args --log-level DEBUG
*/ 
int main(int argc, char **argv) {

    rclcpp::init(argc, argv);
    int robot_id = std::atoi(argv[1]);
    double frequency = (double)std::atof(argv[2]);
    auto logger = rclcpp::get_logger("logger");

    RCLCPP_INFO(logger, "Initialing drone: %d %3f", robot_id, frequency);

    rclcpp::spin(std::make_shared<Quadrotor>(robot_id, frequency));
    rclcpp::shutdown();

    return 0;
}
