# module-script

> **Beta.** MealKit is in beta: interfaces may still change between minor versions.

MealKit engine module `script` (`module.txt`, `type engine`): view-side scripts as WebAssembly, run by the WAMR interpreter (`third_party/wamr` in the engine) in a sandbox. The simulation never runs a script (`docs/DECISIONS.md` 2026-12-16 "Scripting").

`backends/rules` is a second engine module, `rules`: game rules in Luau inside the simulation (the engine's `docs/RULES.md`, `docs/DECISIONS.md` 2027-01-01 "Rules in Luau"). It has nothing in common with `script` but the subject.

The engine repository vendors a locked copy in `modules/<name>/` (`modules.lock`, `tools\module.ps1 engine`).

Working on it: clone it beside `MealKit` and build the engine with `tools\module.ps1 engine local on <name>`, then tag a version and `tools\module.ps1 engine bump`. MIT license.
