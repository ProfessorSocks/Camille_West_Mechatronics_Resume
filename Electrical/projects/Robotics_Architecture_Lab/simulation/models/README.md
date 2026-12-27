# Simulation Models and Provenance

Add actual model files as they are selected and verify redistribution permission before committing third-party source files.

For each model, record:
- Model ID, exact component or generic model class, manufacturer/source URL and revision.
- Model file, symbol/netlist-to-model pin mapping, defined parameter values and units.
- Expected operating region, compatibility with selected simulator/version, temperature and initial-condition assumptions.
- Datasheet comparison or analytical test used to assess model behavior.
- Licensing or retrieval instructions where redistribution is restricted.

Initial DC experiments will use an ideal voltage source and resistance. Later device and motor models are pending selection. Model availability or a successful simulation is not hardware validation.
