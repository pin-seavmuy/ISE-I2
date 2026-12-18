# Use Case Notes — ITC Club Hub · Team I2-ISE · v1.0 (2026-12-08)

## Relationships
- **«include»** `Register for event` → `Identify student`: Every registration requires knowing which student is booking a seat.
- **«extend»** `Join waiting list` → `Register for event`: Optional flow triggered only when the event has reached capacity (BR-01).

## Use case to story
| Use case                     | Actor(s)                | Stories      |
|------------------------------|-------------------------|--------------|
| Browse events                | Student                 | US-01        |
| Register for event           | Student                 | US-02, US-03 |
| Cancel registration          | Student                 | US-04        |
| Receive event reminder       | Student, Email Service  | US-05        |
| Identify student             | Student                 | US-02        |
| Join waiting list            | Student                 | US-06        |
| Check in student at door     | Organiser               | US-07        |
| View event attendance        | Organiser               | US-08        |
| Register club                | Club Leader             | US-09        |
| Publish club event           | Club Leader             | US-10        |
| Approve or reject club       | Administrator           | US-11        |
| View monthly activity report | Administrator           | US-12        |