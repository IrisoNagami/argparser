/*
 * By Jakko Leemburg
 */
#pragma once

#include <unordered_map>
#include <string>
#include <iostream>

class argparser
{
  int argc;
  char** argv;
  std::unordered_map<std::string, std::string> flag_value;
  std::unordered_map<std::string, std::string> flag_desc;

public:
  /**
   * Constructor
   */
  argparser(const int& argc, char** argv);

  /**
   * add_argument overload
   * auto updates help
   * @param flag to add
   * @param description for flag
   * @param default_value if not provided as start argument 
   */
  void add_argument(const std::string& flag, const std::string& description, const std::string default_value);
  /**
   * add_argument overload
   * auto updates help
   * @param flag to add
   * @param description for flag
   */
  void add_argument(const std::string& flag, const std::string& description);

  /**
   * add_argument overload
   * auto updates help
   * @param flag to add
   */
  void add_argument(const std::string& flag);

  /**
   * adds -h flag for a help
   * description and value list all current provided flags and descriptions 
   */
  void add_help();

  /**
   * Prints -h flag description
   */
  void print_help();

  /**
   * Subscript operator for argparser class
   * Takes string as flag and returns it's value
   * @param flag
   * @return value of flag
   */
  const std::string& operator[](const std::string& flag) const;

  /**
   * parses argc and argv into unordered_maps so that [] can be used properly
   * @return bool if -h flag was given
   */
  bool parse_args();
};
