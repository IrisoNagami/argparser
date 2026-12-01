/*
 * By Jakko Leemburg
 */

#include "argparser.hpp"
#include <stdexcept>


argparser::argparser(const int& argc, char** argv)
{
  this->argc = argc;
  this->argv = argv;
}

void argparser::add_argument(const std::string& flag, const std::string& description, std::string default_value)
{
  this->flag_desc[flag] = description;
  this->flag_value[flag] = default_value;

  //add_help();
  return;
}

void argparser::add_argument(const std::string& flag, const std::string& description)
{
  this->add_argument(flag, description, "");
  return;
}

void argparser::add_argument(const std::string& flag)
{
  this->add_argument(flag, "No description provided.", "");
  return;
}

void argparser::add_help()
{
  std::string desc = "";
  for(const auto& s : this->flag_desc)
  {
    desc += s.first + "\t\t " + s.second + "\n";
  }
  desc += "-h\t\t To display this message.\n";

  this->flag_desc["-h"] = desc;
  this->flag_value["-h"] = desc;
  return;
}

void argparser::print_help()
{
  //std::cout << this["-h"];
  std::cout << this->operator[]("-h");
}


const std::string& argparser::operator[](const std::string& flag) const
{
  const auto flag_iter = this->flag_value.find(flag);
  if(flag_iter == this->flag_value.end())
  {
    static const std::string empty;
    return empty;
  }
  return flag_iter->second;
}

bool argparser::parse_args()
{
  for(int i = 1; i < this->argc; ++i)
  {
    std::string flag(argv[i]);
    const auto flag_iter = this->flag_value.find(flag);
    if(flag_iter == this->flag_value.end())
    {
      throw std::runtime_error("Unknown flag");
    }
    else if(flag_iter->first == "-h")
    {
      return true;
    }
    ++i;
    if(i >= argc)
    {
      throw std::runtime_error("Not enough parameters");
    }
    std::string value(argv[i]);
    flag_iter->second = value;
  }

  return false;
}
