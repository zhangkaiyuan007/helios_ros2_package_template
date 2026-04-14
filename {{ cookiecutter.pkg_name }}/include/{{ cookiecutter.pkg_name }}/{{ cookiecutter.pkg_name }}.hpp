/* Author: {{ cookiecutter.author_name }}
*/

#pragma once

// C++
#include <memory>
#include <string>

// ROS
#include <rclcpp/logging.hpp>
#include <rclcpp/rclcpp.hpp>

namespace {{ cookiecutter.pkg_name }}
{
class {{ cookiecutter.class_name}} : public rclcpp::Node
{
public:
  /** \brief Constructor */
  {{ cookiecutter.class_name}}();

private:
};  // end class {{ cookiecutter.class_name}}

// Create std pointers for this class
using {{ cookiecutter.class_name}}Ptr = std::shared_ptr<{{ cookiecutter.class_name}}>;
using {{ cookiecutter.class_name}}ConstPtr = std::shared_ptr<const {{ cookiecutter.class_name}}>;

}  // namespace {{ cookiecutter.pkg_name }}
