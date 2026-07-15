#include "practice_node/pub_node.hpp"
#include <chrono>

PubNode::PubNode() : Node("pub_node")
{
    publisher_ = this->create_publisher<std_msgs::msg::Float64>("my_topic", 10);
    timer_ = this->create_wall_timer(std::chrono::seconds(1),
        std::bind(&PubNode::timer_callback, this));
    count_ = this->declare_parameter("count", 1.0);
}

void PubNode::timer_callback()
{
    count_++;
    std_msgs::msg::Float64 msg;
    msg.data = count_;
    RCLCPP_INFO(this->get_logger(), "%.1f", msg.data);
    publisher_->publish(msg);
}

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<PubNode>());
    rclcpp::shutdown();

    return 0;
}
