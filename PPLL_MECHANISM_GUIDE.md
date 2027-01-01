# PPLL Mechanism Guide

Version 1.34.0. This guide summarizes the attached PPLL Information Megadoc and separates documented mechanisms from experiments. A mechanism's star/color rating is copied as a qualitative rating from those notes; it is not a measured completion time or a proof that one mechanism is harder than another.

## Documented mechanism families

### Timers, counters, and repetition

**Reverse Trigger Timer (1/5 in the notes).** The timer holds the player at a gate and periodically advances a counter. The notes describe two reverse triggers set to touch-triggered and multi-trigger, a group toggle to start/stop them, and a loop made from spawn triggers. The delay controls the interval. Test short delays first and check that reset and re-entry behave as intended.

**Click Counter (0/5).** A touch trigger increments state for required inputs. Connect the updated state to a pickup or move/count mechanism, then make the finish condition depend on the target count. Extra clicks that do not change level state do not count as required inputs under the notes' LRI rule.

**Level Repetition (0/5).** At the end of a run, increment a multi-activate counter and return the player to the start. Repeat until the target state is reached, then allow the exit. Check that each repetition changes stored state; a repeated identical state cannot prove additional required inputs under LMS.

### Storing and carrying values

**Pickup Stacking (1/5).** Increment one item ID with a pickup. When it reaches its radix/target, reset it and carry into the next item ID. Continue across layers and gate the finish on the last digit. The notes describe up to 9,999 item IDs; this is a game-mechanism constraint, not a promise of an unlimited level.

**Collision Stacking (2/5).** Put two collision blocks apart. Move one in fixed small steps; a collision detects arrival, resets the moving block, and advances the next layer. The notes call out 224 units as an optimal separation/step setup and a 99,999-unit maximum move-trigger displacement. Build and test each layer before stacking more.

**2D Collision Stack (3/5).** Extend collision stacking in X and Y: when the X run completes, step Y and reset X; when both axes complete, reset both and carry into the next block. The notes describe group saving as the known way to keep the design to one group per layer.

**Group Saving (3/5).** Reuse groups by enabling one state module while disabling another, then switching after a module completes. The notes warn that toggled blocks may still move and that target moves/follow triggers cannot be group-saved by this method. Verify every handoff and reset.

**Spawn Delay Group Saving (3/5).** Chain two modules with spawn signals and toggles. Place the second spawn signal after the toggles and use a small delay (the notes give 0.01 seconds as an example) so the intended handoff order is stable. The notes say the pattern can extend, with group cost per module.

**Trigger Priority Group Saving (4/5).** Use left-to-right trigger order to coordinate module switches instead of relying on spawn delay. It is a harder control-flow arrangement; test one handoff at a time and confirm actual trigger ordering in the target GD version.

### Sequence mechanisms

**Sequence Stacking (2/5).** Chain sequence triggers so completing one activates the next; the final real activation opens the finish. The notes warn that a sequence's progress counter is limited by a signed integer, so a displayed long sequence is not an unlimited counter.

**Basic Sequence Stacking (2/5).** Give each sequence trigger its own group and activate the next group at completion. It is straightforward but uses more groups.

**Groupless Sequence Stacking (3/5).** Put touch-triggered sequence triggers in a column on a shared group. Move the column so the next trigger is reachable, and restore it on redundant activations. Position precision can break the setup if objects are moved too far from the origin.

**2D Sequence Stack (4/5).** Arrange sequence triggers in a grid. After one column completes, move the grid to the next column and reset its vertical position. It extends the sequence layout but multiplies placement/precision and routing work.

### Binary and encoded mechanisms

**Simulated Binary (5/5).** Represent each bit as a stateful signal and use logic to increment the binary number. The supplied notes mark the explanation as WIP and say knowledge of this mechanism is a prerequisite for its variants; this mod's short guide is not a substitute for a verified circuit.

**Encoded Pickup (5/5).** Store multiple bits as concurrent signals, decode them into an item value using pickup triggers, then compare/reset/carry the value. The notes identify signal and group capacity as limiting factors.

**Keyframe Simulated Binary (5/5).** Store bit state in keyframe signals. Keyframes can be chained without the same per-object group cost as spawn-trigger chains, but each active keyframe signal uses more memory. The notes explicitly describe a RAM-related signal limit.

**Weak Efficient Simulated Binary (5/5).** Encode extra information in the group used by a delayed signal, turning the binary representation into a higher-base representation. The notes call it “weak” because group IDs cap the base and increasing it costs groups.

**Strong Efficient Simulated Binary (3 red + 2 green stamps in the notes).** The attached notes name this as an improved WESB but do not provide a build tutorial. Treat any implementation as an independent design that needs a state table and test proof.

**Encoded Collision (4 red + 1 green stamps in the notes).** Also called Strong Efficient Keyframe Simulated Binary in the notes. A keyframe signal stores more than a spawn signal, including the keyframe object's position when activated. Combine those stored positions with collision checks so one collision block represents multiple encoded states. The notes state a base up to 250 with fixed group/object usage and give the model `base^bits`. This is a qualitative difficulty mark, not evidence that it has the longest real completion time.

### Named entries that the attached notes do not explain

The attached document lists **LCM, UBCS, Old UBCS, and Toggle Binary** under “To Add” and says to build them independently; it does not provide a definition, formula, or steps there. The in-mod guides for these entries are therefore planning checklists, not faithful implementations of an undocumented source mechanism. Confirm the exact design with its original builders before claiming equivalence.

### RNG-gated state branch

The document says GD's random-trigger behavior uses a deterministic seed sequence (an LCG), and that player actions do not alter that seed progression. A branch can therefore be designed around a known seed and call order, but it is repeatable pseudo-random behavior, not true randomness. The guide recommends recording the seed and every random-trigger call, then verifying the resulting branches in a copied level.

## Experimental design: Phase-Locked Encoded Collision Lattice

This is an original proposal, not a published or tested PPLL record. It combines the concepts of Encoded Collision, 2D collision states, phase-gated control flow, and mixed-radix carry:

1. Define a state table first. Each cell has a radix, a phase, the keyframe-position code it represents, and the collision that advances it.
2. A phase gate enables only one cell/module at a time. A collision transition advances that cell; reaching its radix resets it and carries into the next cell.
3. Reuse controller groups only after proving the group-save handoff. Keep each module's state independent and specify the initial state and reset path.
4. Make the finish condition depend on the terminal state. Prove that every accepted input changes state and that no shorter route reaches the finish.
5. Measure actual editor precision, active signals, groups, object count, and memory use. Remove a layer if it causes precision collapse or excessive runtime cost.

For ideal independent digits, a theoretical state count can be written as `N = product(radix_i ^ bits_i)`. That expression is only a model: it does not prove those states are reachable, distinguishable, or required. The Level Maximum States rule, signal memory, object/group limits, integer widths, coordinate precision, and actual game behavior can make the reachable count much lower. The proposal is not proven harder, longer, or more efficient than Encoded Collision.

## Auto-build scope in this mod

Every catalog item can be selected in Build and creates a starter scaffold. End Time, Click Counter, Pickup Stacking, and Collision Stacking have dedicated object generators. Other entries currently receive a generic wall/pickup/count scaffold that must be rewired by hand using the guide. This does **not** auto-generate complete LCM/UBCS, binary, keyframe, encoded-collision, or experimental mechanisms. Review the copied level in the editor before using it.

The duration field accepts finite numeric input (including scientific notation) that Geometry Dash can represent as a float position. Text/punctuation is accepted in symbolic keys and mapped to numeric IDs because the game's trigger fields are numeric. No mod can make a real game exceed available RAM or remove the engine's array, pointer, integer, and floating-point precision limits.

## Editor controls in v1.31.0

The Build button opens a duration prompt. Expressions support numbers, parentheses, `+ - * / ^`, and the names `layers`, `target`, `pi`, and `e`. Symbolic keys accept text/punctuation and map to numeric IDs because trigger fields are numeric. The Bypass page reports the editor's object count and length field, checks a requested duration, and can place an End Trigger and extend the editor length field when representable. It does not bypass the displayed 40,000-object counter or physical RAM, array, and precision limits. The main Mechanism Editor can be dragged by its title bar.
