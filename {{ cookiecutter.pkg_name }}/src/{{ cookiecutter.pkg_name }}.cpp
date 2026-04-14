/* Author: {{ cookiecutter.author_name }}
*/
#include <{{ cookiecutter.pkg_name }}/{{ cookiecutter.pkg_name }}.hpp>

namespace {{ cookiecutter.pkg_name }}
{
  {{ cookiecutter.class_name}}::{{ cookiecutter.class_name}}() : Node("{{ cookiecutter.pkg_name}}")
{
    RCLCPP_INFO(get_logger(), "Initializing {{ cookiecutter.pkg_name }}...");
}

}  // end namespace {{ cookiecutter.pkg_name }}
