/* Author: {{ cookiecutter.author_name }}
*/

/** EXAMPLES:
    EXPECT_FALSE(robot_state.hasFixedLinks());
    EXPECT_EQ(robot_state.getFixedLinksCount(), 0);
    EXPECT_TRUE(robot_state.getPrimaryFixedLink() == NULL);
    EXPECT_GT(robot_state.getFixedLinksMode(), 0);
    EXPECT_LT( fabs(vars[0] - 0), EPSILON) << "Virtual joint in wrong position "
   << vars[0];
*/

// C++
#include <string>

// Testing
#include <gtest/gtest.h>

// ROS
#include <rclcpp/executors/single_threaded_executor.hpp>
#include <rclcpp/rclcpp.hpp>

// Include class
#include <{{ cookiecutter.pkg_name }}/{{ cookiecutter.pkg_name }}.hpp>

class {{ cookiecutter.class_name}}Test : public ::testing::Test
{
public:
  {{ cookiecutter.class_name}}Test() { node_ = std::make_shared<{{ cookiecutter.pkg_name }}::{{ cookiecutter.class_name}}>(); }

protected:
  rclcpp::Node::SharedPtr node_;
};  // class {{ cookiecutter.class_name}}Test

TEST_F({{ cookiecutter.class_name}}Test, NameOfTest)
{
  bool test = true;
  EXPECT_TRUE(test);
}

TEST_F({{ cookiecutter.class_name}}Test, SpinOnce)
{
  rclcpp::executors::SingleThreadedExecutor exec;
  exec.add_node(node_);
  exec.spin_some(std::chrono::nanoseconds(100));
  bool test = true;
  EXPECT_TRUE(test);
}

int main(int argc, char ** argv)
{
  // Initialize ROS
  rclcpp::init(argc, argv);
  testing::InitGoogleTest(&argc, argv);

  int result = RUN_ALL_TESTS();
  RCLCPP_INFO(rclcpp::get_logger("Test result"), "%d", result);

  rclcpp::shutdown();
  return 0;
}
