#pragma once
#include <chrono>
#include <string>
#include "clubhub/event_repository.hpp"
#include "clubhub/registration_repository.hpp"

namespace clubhub {
    class RegistrationService {
    public:
        RegistrationService(EventRepository& events, RegistrationRepository& registrations);

        Registration registerStudent(const std::string& studentId,
                                     const std::string& eventId,
                                     std::chrono::sys_seconds now);
        void cancel(int registrationId, std::chrono::sys_seconds now);
        void checkIn(int registrationId);

    private:
        EventRepository& events_;
        RegistrationRepository& registrations_;
    };
} // namespace clubhub