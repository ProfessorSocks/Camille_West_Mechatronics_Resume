# Circuit Simulation

**Planned simulator:** KiCad/ngspice, with version recorded per run. No SPICE result has been produced for this project.

Store reproducible netlists, run configurations and raw numerical outputs by experiment ID when generated. Keep source and model parameters, sign conventions, tolerances and timestamps with the corresponding results.

- [Model records and provenance](models/README.md)
- [Laboratory protocol and evidence](../tests/README.md)
- [Requirement/test traceability](../tests/verification_matrix.md)
- [Analytical reference](../calculations.md)

First planned experiment T-001 compares DC operating points against independently calculated ideal source/resistor cases. Subsequent experiments include DC sweeps, transients, AC response, component sensitivity and controlled virtual faults.
