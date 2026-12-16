#ifndef TUE_PROFILING_SCOPED_TIMER_HPP_
#define TUE_PROFILING_SCOPED_TIMER_HPP_

#include <string>

namespace tue
{

class Profiler;

class ScopedTimer
{

public:
    ScopedTimer(Profiler& profiler, const std::string& label);

    virtual ~ScopedTimer();

private:
    Profiler& profiler_;
};

} // namespace tue

#endif
