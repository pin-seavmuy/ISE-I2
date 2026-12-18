# Club Hub board · v1.0 · 2026-12-18

**Project URL:** https://github.com/users/pin-seavmuy/projects/5 
**Linked Repository:** https://github.com/pin-seavmuy/ISE-I2

## Custom Fields
| Field | Type | Values / Configuration |
| :--- | :--- | :--- |
| **Status** | Single select | `Backlog`, `Sprint backlog`, `In progress`, `In review`, `Done` |
| **Story points** | Number | Relative size (Fibonacci: 1, 2, 3, 5, 8, 13) |
| **Priority** | Single select | `Must`, `Should`, `Could`, `Won't` |
| **Sprint** | Iteration | 2-week sprints (Sprint 1: Weeks 9–10) |

## Column Entry Policies
| Column | Policy: a card may enter when … |
| :--- | :--- |
| **Backlog** | It has a story ID, user story sentence, priority, story points, and 2+ Gherkin scenarios |
| **Sprint backlog** | It was selected at Sprint Planning and broken down into tasks (≤ 4h each) |
| **In progress** | A named developer is actively working on it on a feature branch |
| **In review** | A pull request is open and `ctest` passes cleanly on the branch |
| **Done** | Every Definition of Done item is ticked and the Product Owner has accepted it |

## Snapshots
- Start of Sprint 1: `board-start.jpg`