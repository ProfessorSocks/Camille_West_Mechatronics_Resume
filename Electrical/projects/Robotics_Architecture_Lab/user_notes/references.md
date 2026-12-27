# Technical References and Source Register

Use primary technical documentation for tool behavior and manufacturer specifications. For theoretical background, consult established electrical engineering and university physics texts.

## Foundations consulted

- OpenStax, *University Physics, Volume 2*, [Section 9.1 — Electrical Current](https://openstax.org/books/university-physics-volume-2/pages/9-1-electrical-current): charge transfer, current conventions, and drift model.
- OpenStax, *University Physics, Volume 2*, [Section 9.4 — Ohm's Law](https://openstax.org/books/university-physics-volume-2/pages/9-4-ohms-law): ohmic behavior and limitations.
- OpenStax, *University Physics, Volume 2*, [Section 7.2 — Electric Potential and Potential Difference](https://openstax.org/books/university-physics-volume-2/pages/7-2-electric-potential-and-potential-difference): potential-energy difference per unit charge.
- OpenStax, *University Physics, Volume 2*, [Chapter 9 key equations](https://openstax.org/books/university-physics-volume-2/pages/9-key-equations): current, resistance, drift velocity and power relationships.

## Tools and manufacturer reference entry points

- [KiCad official documentation](https://docs.kicad.org/): select the documentation matching the installed version; use the schematic editor, simulation and PCB editor guides.
- [ngspice official documentation](https://ngspice.sourceforge.io/docs.html): select the manual matching the actual simulator release; use it to check model syntax and analysis settings.
- [Espressif ESP32 Hardware Design Guidelines](https://documentation.espressif.com/projects/esp-hardware-design-guidelines/en/latest/esp32/product-overview.html): candidate microcontroller platform guidance. Exact device part and datasheet revision remain to be selected.

No specific KiCad version, ngspice release, ESP32 variant or hardware ratings are established by this list.

## Future textbook references

- Charles K. Alexander and Matthew N. O. Sadiku, *Fundamentals of Electric Circuits*.
- Adel S. Sedra and Kenneth C. Smith, *Microelectronic Circuits*.
- Paul Horowitz and Winfield Hill, *The Art of Electronics*.
- Thomas C. Hayes and Paul Horowitz, *Learning the Art of Electronics*.

These are suggested reference works, not claimed sources for results that have not been derived or checked against them.

## Component/model provenance procedure

For each selected device or downloaded model, record: source ID; title/manufacturer; part number; datasheet document number/revision and date; URL; exact page/table/figure for relevant specifications; model filename and version; applicable license/redistribution terms; pin mapping; simulator compatibility; and which calculation/test uses the source.

Prefer manufacturer datasheets and application notes over distributor summaries for operating limits. Distinguish recommended conditions, characteristic/typical data, and absolute maximum limits. A characteristic marked typical is not automatically a worst-case guarantee.

Keep citations local to the claims they support, and record any unverified source, unavailable model or model limitation explicitly.
