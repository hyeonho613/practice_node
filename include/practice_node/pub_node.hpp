#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float64.hpp>

class PubNode : public rclcpp::Node
{
public:
    PubNode();

private:
    void timer_callback();

    rclcpp::Publisher<std_msgs::msg::Float64>::SharedPtr publisher_;
    rclcpp::TimerBase::SharedPtr timer_;

    double count_ = 0.0;
};
