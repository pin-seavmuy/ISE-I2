#include <gtest/gtest.h>

#include <chrono>

#include "clubhub/registration_service.hpp"

using namespace clubhub;

namespace {
// A time in November 2026: at(20, 18) is 20 November 2026, 18:00.
TimePoint at(int day, int hour) {
    using namespace std::chrono;
    return sys_days{year{2026} / November / day} + hours{hour};
}
}  // namespace

// In every test: event 1 has 2 seats and starts on 20 November at 18:00;
// the students register on 10 November at 9:00.

// Green from the start: one student, seats left.
TEST(RegistrationService, RegistersAStudentWhenSeatsAreLeft) {
    RegistrationService service;
    service.addEvent(1, 2, at(20, 18));

    const Registration r = service.registerStudent("e20230001", 1, at(10, 9));

    EXPECT_EQ(r.studentId(), "e20230001");
    EXPECT_EQ(r.status(), RegistrationStatus::Registered);
}

// Rule BR-02. Red until TODO 1 is done.
TEST(RegistrationService, RejectsTheSameStudentTwice) {
    RegistrationService service;
    service.addEvent(1, 2, at(20, 18));
    service.registerStudent("e20230001", 1, at(10, 9));

    EXPECT_THROW(service.registerStudent("e20230001", 1, at(10, 9)), DuplicateRegistration);
}

// Rule BR-01. Red until TODO 2 is done.
TEST(RegistrationService, RejectsWhenTheEventIsFull) {
    RegistrationService service;
    service.addEvent(1, 2, at(20, 18));
    service.registerStudent("e20230001", 1, at(10, 9));
    service.registerStudent("e20230002", 1, at(10, 9));

    EXPECT_THROW(service.registerStudent("e20230003", 1, at(10, 9)), EventFull);
}

// TODO 3 (rule BR-04): write
TEST(RegistrationService, RejectsAnEventInThePast) {
    RegistrationService service;
    service.addEvent(1, 2, at(20, 18));
    EXPECT_THROW(service.registerStudent("e20230001", 1, at(21, 9)), EventInPast);
}