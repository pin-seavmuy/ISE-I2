// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors
#include "clubhub/registration.hpp"
#include "clubhub/registration_rules.hpp"
#include "clubhub/CancellationPolicy.hpp"
#include <utility>

namespace clubhub {
    Registration::Registration(int id, std::string eventId, std::string studentId,
                               std::chrono::sys_seconds registeredAt,
                               RegistrationStatus status)
        : id_{id},
          eventId_{std::move(eventId)},
          studentId_{std::move(studentId)},
          status_{status},
          registeredAt_{registeredAt} {
        if (eventId_.empty()) {
            throw std::invalid_argument{"eventId cannot be empty"};
        }
        if (studentId_.empty()) {
            throw std::invalid_argument{"studentId cannot be empty"};
        }
    }

    void Registration::cancel(std::chrono::sys_seconds now, std::chrono::sys_seconds eventStart) {
    const RegistrationStatus target = next(status_, Trigger::Cancel);
    if (!canCancel(now, eventStart)) {
        throw RegistrationError{"Cancellation closes 24 hours before event start (BR-03)"};
    }
    status_ = target;
    }

    void Registration::checkIn() {
        status_ = next(status_, Trigger::CheckIn);
    }
} // namespace clubhub