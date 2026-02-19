#pragma once
#include <cstdlib>
#include <map>
#include <string>

class ConfigParser final {
public:
  ConfigParser();
  std::map<std::string, std::string> parse;

private:
  std::string homeDir = getenv("HOME");
  std::string pathToConfig = homeDir + "/.config/fsortrc.json";
  std::string config;
};
