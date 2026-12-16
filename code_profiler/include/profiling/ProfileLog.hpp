#ifndef PROFILING_PROFILELOG_HPP_
#define PROFILING_PROFILELOG_HPP_

#include <iostream>
#include <map>
#include <vector>

struct Statistics;

class ProfileLog
{
public:
    static void
    PrintLog(std::ostream& stream, std::vector<std::map<std::string, Statistics>*>& stats, double totalTime);
    static void PrintLog(std::vector<std::map<std::string, Statistics>*>& stats, double totalTime);
};

#endif // PROFILING_PROFILELOG_HPP_
