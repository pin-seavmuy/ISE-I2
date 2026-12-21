# Sprint 1 review · Team I2-ISE · 2026-12-21

Sprint goal: A club leader can publish an event, and a student can browse upcoming events and register for one with capacity and duplicate checks enforced.
Client: Instructor / Teaching Assistant
Present: Sok Dara, Chan Minea, Pin Seavmuy, Pich Sovann, Tep Bopha

## Done or not done

| Story | Points | Every box of the definition of done ticked? | Done? |
|-------|--------|---------------------------------------------|-------|
| US-05 Register for an Open Event | 5 | Yes: builds cleanly, 4 GoogleTest cases pass, red->green commits, PR Part 1 reviewed & merged, PO saw `ctest` pass | Done |
| US-04 Browse Upcoming Events | 3 | No: still in `To do`, no merged code or tests | Not done |
| US-03 Publish an Event | 5 | No: still in `To do`, no merged code or tests | Not done |

Velocity of Sprint 1: 5 points (done stories only)

## What the client said

| Remark of the client | Issue | What we change |
|----------------------|-------|----------------|
| "Students should see how many seats are still available before registering." | #19 | Added new `Should` user story for remaining-seat display |
| "The error message when an event is full should include the capacity limit." | #8 | Added acceptance criterion to `US-05` for clearer `EventFull` message |
