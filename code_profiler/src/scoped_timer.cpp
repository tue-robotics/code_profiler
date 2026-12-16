#include "tue/profiling/scoped_timer.hpp"
#include "tue/profiling/profiler.hpp"

#include <string>

namespace tue
{

// ----------------------------------------------------------------------------------------------------

ScopedTimer::ScopedTimer(Profiler& profiler, const std::string& label) : profiler_(profiler)
{
    profiler_.startTimer(label);
}

// ----------------------------------------------------------------------------------------------------

ScopedTimer::~ScopedTimer()
{
    profiler_.stopTimer();
}

} // namespace tue
