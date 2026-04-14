/* Author: {{ cookiecutter.author_name }}
*/

// ROS
#include <rclcpp/executors/single_threaded_executor.hpp>
#include <rclcpp/logging.hpp>
#include <rclcpp/rclcpp.hpp>

#include <{{ cookiecutter.pkg_name }}/{{ cookiecutter.pkg_name }}.hpp>

int main(int argc, char ** argv)
{
  // Initialize ROS
  rclcpp::init(argc, argv);
  rclcpp::Logger logger = rclcpp::get_logger("{{ cookiecutter.class_name }}");
  RCLCPP_INFO(logger, "Starting {{ cookiecutter.class_name}}...");

  // Create a node.
  auto node = std::make_shared<{{ cookiecutter.pkg_name }}::{{ cookiecutter.class_name}}>();

  /* Create an executor that will be responsible for execution of callbacks for
   * a set of nodes. With this version, all callbacks will be called from within
   * this thread (the main one). */
  rclcpp::executors::SingleThreadedExecutor exec;
  exec.add_node(node);

  /* spin will block until work comes in, execute work as it becomes available,
   * and keep blocking. It will only be interrupted by Ctrl-C. */
  exec.spin();
  rclcpp::shutdown();
  return 0;
}
