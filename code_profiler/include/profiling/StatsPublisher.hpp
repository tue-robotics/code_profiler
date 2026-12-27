#ifndef code_profiler_STATS_PUBLISHER_HPP_
#define code_profiler_STATS_PUBLISHER_HPP_

#include <code_profiler_interfaces/msg/statistics.hpp>
#include <map>
#include <rclcpp/rclcpp.hpp>
#include <stack>
#include <string>

#include "profiling/Timer.hpp"

struct ScopeStat
{

    ScopeStat() {}

    ScopeStat(const std::string& name_) : name(name_) {}

    std::string name;
    Timer timer;
};

class StatsPublisher
{

public:
    StatsPublisher();

    virtual ~StatsPublisher() = default;

    void initialize(rclcpp::Node* node);

    void startTimer(const std::string& label);

    void stopTimer(const std::string& label);

    void publish() const;

protected:
    rclcpp::Publisher<code_profiler_interfaces::msg::Statistics>::SharedPtr pub_stats_;

    std::map<std::string, Timer> timers_;

    // Only the labels; timing is done by timers_
    std::stack<std::string> stack_;

    rclcpp::Node* node_;
};

#endif
