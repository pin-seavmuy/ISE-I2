# Lab-07 · Sprint 1 · Team I2-ISE · 2026-12-21

| File | Content |
|------|---------|
| `board.md`, `board-start.png` | GitHub Projects board link, column entry rules, and start-of-sprint screenshot |
| `definition-of-done.md` | Team-agreed checklist for when a story is Done |
| `sprint-planning.md` | Planning poker votes, Sprint 1 goal, and 13-point sprint backlog |
| `daily-scrum-log.md` | Three dated daily scrums with all members, blockers, and points left |
| `burndown.md` | Sprint 1 burndown table and Mermaid `xychart-beta` chart |
| `sprint-review.md` | Done/not-done check, Sprint 1 velocity (5 points), and client remarks |
| `retrospective.md` | Start / Stop / Continue notes, two Sprint 2 actions, and Sprint 2 Scrum Master |
| `README.md` | Index of Lab-07 deliverables, reused inputs, code changes, and change log |
| `challenge/notes.md` | Optional challenge: WIP limit rule, expectation, 4-day log, and Sprint 2 decision |

## Inputs reused

| Input | Commit |
|-------|-----------------------|
| `lab05/user-stories.md` and its issues | 8d997cd |
| `include/clubhub/registration.hpp` (Lab-06) | d7f92db |

## Code added or changed

| File | Change |
|------|--------|
| `CMakeLists.txt` | Added `src/registration_service.cpp` to `clubhub_core` and `tests/registration_service_test.cpp` to `clubhub_tests` |
| `include/clubhub/errors.hpp` | New: four business-rule exception classes (`EventFull`, `DuplicateRegistration`, `CancellationClosed`, `EventInPast`) |
| `include/clubhub/registration_service.hpp` | Updated: `RegistrationService` public interface with injected `TimePoint` |
| `src/registration_service.cpp` | New: implemented `registerStudent` (BR-01, BR-02, BR-04), `cancel` (BR-03), and `checkIn` |
| `tests/registration_service_test.cpp` | New: four GoogleTest unit tests for `RegistrationService::registerStudent` |

## Change log

| Date | Change |
|------|--------|
| 2026-12-21 | Sprint 1 closed: velocity 5 points, Scrum Master of Sprint 2: Pin Seavmuy |
