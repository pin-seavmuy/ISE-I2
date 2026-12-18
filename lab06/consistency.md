# Model–Code Consistency Check (Lab-06 · Task 3)
Version 1.0 · 2026-12-11 · Team: I2-ISE

Checked bidirectionally between `club-hub-domain-class.puml` and `include/clubhub/*.hpp`.

| Diagram element | C++ | ✓ |
|---|---|---|
| `class Club` | `include/clubhub/club.hpp` (`clubhub::Club`) | ✓ |
| `Club -id: int` | `int Club::id_` + `id() const` | ✓ |
| `Club -name: string` | `std::string Club::name_` + `name() const` | ✓ |
| `Club -description: string` | `std::string Club::description_` + `description() const` | ✓ |
| `Club -status: ClubStatus` | `ClubStatus Club::status_` + `status() const` | ✓ |
| `Club +approve() void` | `void Club::approve()` | ✓ |
| `Club +reject() void` | `void Club::reject()` | ✓ |
| `Club +publish(e: Event) void` | `void Club::publish(Event e)` | ✓ |
| `class Event` | `include/clubhub/event.hpp` (`clubhub::Event`) | ✓ |
| `Event -id: string` | `std::string Event::id_` + `id() const` | ✓ |
| `Event -title: string` | `std::string Event::title_` + `title() const` | ✓ |
| `Event -start: TimePoint` | `TimePoint Event::start_` + `start() const` | ✓ |
| `Event -location: string` | `std::string Event::location_` + `location() const` | ✓ |
| `Event -capacity: int` | `int Event::capacity_` + `capacity() const` | ✓ |
| `Event -description: string` | `std::string Event::description_` + `description() const` | ✓ |
| `Event +hasStarted(now: TimePoint) bool` | `bool Event::hasStarted(TimePoint now) const` | ✓ |
| `Event +isInPast(now: sys_seconds) bool` | `bool Event::isInPast(std::chrono::sys_seconds now) const` | ✓ |
| `class Student` | `include/clubhub/student.hpp` → `Student.h` (`clubhub::Student`) | ✓ |
| `Student -id: string` | `std::string Student::id_` + `id() const` | ✓ |
| `Student -name: string` | `std::string Student::name_` + `name() const` | ✓ |
| `Student -email: string` | `std::string Student::email_` + `email() const` | ✓ |
| `Student -phone: optional~string~` | `std::optional<std::string> Student::phone_` + `phone() const` | ✓ |
| `class Registration` | `include/clubhub/registration.hpp` (`clubhub::Registration`) | ✓ |
| `Registration -id: int` | `int Registration::id_` + `id() const` | ✓ |
| `Registration -status: RegistrationStatus` | `RegistrationStatus Registration::status_` + `status() const` | ✓ |
| `Registration -registeredAt: sys_seconds` | `std::chrono::sys_seconds Registration::registeredAt_` + `registeredAt() const` | ✓ |
| `Registration +cancel(now, eventStart) void` | `void Registration::cancel(std::chrono::sys_seconds now, std::chrono::sys_seconds eventStart)` | ✓ |
| `Registration +checkIn() void` | `void Registration::checkIn()` | ✓ |
| `Club "1" *-- "0..*" Event : publishes` | `std::vector<Event> Club::events_` + `events() const` | ✓ |
| `Event "1" -- "0..*" Registration : has` | `std::string Registration::eventId_` + `eventId() const` | ✓ |
| `Student "1" -- "0..*" Registration : makes` | `std::string Registration::studentId_` + `studentId() const` | ✓ |
| `enum ClubStatus` (`Pending`, `Approved`, `Rejected`) | `enum class clubhub::ClubStatus` | ✓ |
| `enum RegistrationStatus` (`Registered`, `Cancelled`, `CheckedIn`, `Waitlisted`) | `enum class clubhub::RegistrationStatus` | ✓ |