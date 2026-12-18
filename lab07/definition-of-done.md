# Definition of Done · v1.0 · 2026-12-18

A user story or backlog item is **Done** only when **all** of the following criteria are checked:

- [ ] **Clean build:** Compiles cleanly with CMake (`cmake -S . -B build && cmake --build build`) with zero compiler warnings.
- [ ] **Automated tests:** Unit tests (GoogleTest) cover all acceptance criteria and business rules, and `ctest --test-dir build` passes 100%.
- [ ] **Test-first history:** Git history shows failing `[red]` test commits before passing `[green]` implementation commits.
- [ ] **Code review:** Pull request is reviewed and approved by at least one teammate before merging into `main` (or `lab-07`).
- [ ] **Documentation & logs:** Relevant docs, CLI usage, `tdd-log.md`, and board remaining hours are updated.
- [ ] **Product Owner acceptance:** The Product Owner verifies every Given/When/Then scenario against the working build and moves the card to **Done**.

## Team Approval
Approved by all team members via Pull Request review.