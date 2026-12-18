# Lab-06 · UML models

| File | Content | Led by |
|---|---|---|
| `use-case-diagram.puml` / `.png` | 5 actors, 12 goals, 1 include, 1 extend | PO |
| `use-case-notes.md` | relationship justifications & story mapping | PO |
| `class-diagram.mmd` / `.png` | 4 domain classes, 2 enums, composition, associations | Dev 1 & Dev 2 |
| `include/clubhub/*.hpp` & `src/*.cpp` | C++20 domain model & repository interfaces | All Devs |
| `consistency.md` | bidirectional diagram-to-C++ verification | Dev 3 |
| `sequence-register.mmd` / `.png` | sequence diagram for event registration (`alt`) | Pair A |
| `activity-checkin.mmd` / `.png` | activity diagram for door check-in (lanes, fork/join) | Pair B |
| `state-registration.mmd` / `.png` | Registration lifecycle state machine | All Devs |
| `state-table.md` | state-by-trigger transition table | Dev 4 |
| `include/clubhub/registration_rules.hpp` / `src/registration_rules.cpp` | `next()` transition engine & `IllegalTransition` | Dev 4 |
| `tests/registration_rules_test.cpp` | 9 GoogleTests (legal, illegal, 24h guard) | Dev 5 |

## Inputs reused
| Input | Version / commit |
|---|---|
| `lab05/user-stories.md` | `8d997cd` |
| `lab05/use-case-register.md` | `8d997cd` |
| `lab05/srs.md` | `b86c4ed` |
| `lab05/traceability.csv` | `7c64012` |

## Change log
| Date | Change | Reason |
|---|---|---|
| 2026-12-11 | Updated `Event::id` and `Student::id` to `string` in `class-diagram.mmd` | Match existing Lab-02/03 CSV & privacy code |
| 2026-12-11 | Extracted `RegistrationStatus` into `registration.hpp` (included by `ConsoleOutput.h`) | Prevent duplicate enum definition |
| 2026-12-14 | Implemented `next()` state machine rules and updated `Registration::cancel()`/`checkIn()` | Enforce state transitions and BR-03 24h guard |