#include "argparser.hpp"

#include <iostream>

int main(int argc, char** argv)
{
  // Create argparser object and pass programm parameter
  argparser argp(argc, argv);
  
  // Create flags
  argp.add_argument("-n", "Just some number.", "42");
  // Default value is an empty string
  argp.add_argument("-b", "Another flag.");
  // Default description is an empty string
  argp.add_argument("-x");
  
  // Manually add help command
  argp.add_help();

  // parse programm arguments and return if -h was a flag;
  bool help_flag = argp.parse_args();

  std::cout << argp["-n"] << "\n";
  std::cout << argp["-b"] << "\n";
  std::cout << argp["-x"] << "\n";

  // Print help if wanted by flags
  if(help_flag)
  {
    argp.print_help();
  }
  return 0;
}
