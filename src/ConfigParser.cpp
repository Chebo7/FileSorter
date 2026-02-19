#include "../include/ConfigParser.hpp"
#include <filesystem>
#include <fstream>
#include <iostream>
#include <ostream>
#include <sstream>
#include <stdexcept>

ConfigParser::ConfigParser() {
  std::ofstream os(pathToConfig);
  if (!std::filesystem::exists(pathToConfig)) {
    if (!os.is_open()) {
      os.close();
      throw std::runtime_error(
          "[ERROR] The configuration file was not found and the default "
          "configuration file was not created. please create the configuration "
          "file manually and check the access rights to read the directory "
          ".config");
    }

    os << "{" << "\n";
    os << "\t\"directory\" : \"change-it\"" << "\n";
    os << "}" << "\n";

    os.close();

    throw std::runtime_error(
        "[ERROR] The configuration file was not found, the default "
        "configuration file was created, please configure it. ");
  }

  if (!os.is_open()) {
    os.close();
    throw std::runtime_error(
        "[ERROR] The error of opening the configuration file ");
  }

  std::stringstream bfr;
  bfr << os.rdbuf();

  config = bfr.str();

  os.close();
}
