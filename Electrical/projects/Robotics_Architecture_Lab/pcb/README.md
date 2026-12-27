# Integrated PCB Design

A dedicated location for the complete native KiCad project for each selected board, including its schematic, layout, project settings and any project-local symbol/footprint libraries. No PCB has been designed or reviewed yet.

Candidate modules: power distribution/regulation, motor driver, sensor interface and controller/interconnect board. Final board partitioning depends on component requirements and trade studies.

Before releasing a layout, document footprint/pin mapping, connector orientation, layer/rule assumptions, high-current return paths, decoupling, noise coupling, thermal considerations and ERC/DRC results. Link actual layout reviews and images to [the verification matrix](../tests/verification_matrix.md). Keep manufacturing exports in [exports/](../exports/README.md) when generated.
