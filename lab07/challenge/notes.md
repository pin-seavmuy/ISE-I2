# Challenge · Team I2-ISE · 2026-12-21 · practice: B WIP limit

Rule: At most one card per member in `In progress`, and at most two cards in `In review`. When a column is full, teammates help finish or review an existing card before starting a new one.

We expect that: limiting work in progress will keep our board focused and prevent pull requests from sitting unreviewed in `In review`.

## Log

| Date | Cards in progress / in review | What we saw |
|------|-------------------------------|-------------|
| 2026-12-18 | 1 in progress (US-05) / 0 in review | Limit held; the pair focused solely on US-05 red->green TDD without starting another card. |
| 2026-12-19 | 0 in progress / 1 in review (US-05) | Limit held; US-05 PR Part 1 was reviewed and merged the same day, then moved to Done. |
| 2026-12-20 | 0 in progress / 0 in review | Limit held; team reviewed US-04 requirements and `events.csv` format before pulling a new card. |
| 2026-12-21 | 0 in progress / 0 in review | Limit held; no column broke the WIP limit at any daily scrum, and US-04/US-03 stayed cleanly in `To do` for Sprint 2. |

## What happened, and what we do in Sprint 2

The WIP limit was never broken during Sprint 1, and it helped us finish and merge US-05 cleanly instead of splitting attention across half-finished stories. This matched our expectation for keeping `In review` clear, though we still started fewer stories than planned because we were learning the CMake and GoogleTest workflow. Even with low volume in Sprint 1, the rule made it obvious when a card needed a reviewer rather than new work. We will keep the WIP limit in Sprint 2, and we added checking the two-card `In review` limit at every daily scrum as one of our two actions in `lab07/retrospective.md`.
