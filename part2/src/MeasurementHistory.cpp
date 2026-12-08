#include "sda/MeasurementHistory.hpp"

#include <numeric>
namespace sda {

void MeasurementHistory::Add(double value) {
    // TODO CP3: append value to m_Values.
    (void)value;
}

std::size_t MeasurementHistory::Count() const {
    // TODO CP3: return number of stored values.
    if (m_Values.empty()) {
        return 0.0;
    }
    return m_Values.size();
}

double MeasurementHistory::Average() const {
    // TODO CP3: return 0.0 if empty; otherwise arithmetic mean.
    return std::accumulate(m_Values.begin(), m_Values.end(), 0.0) / m_Values.size();
}  // namespace sda
}  // namespace sda
