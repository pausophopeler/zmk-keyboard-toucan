# Toucan Keymap — Custom Key Reference

Quick reference for every non-standard key/behavior on the Toucan keymap (`config/toucan.keymap`). Plain letters, numbers, and unmodified punctuation are omitted — this covers only holds, taps, macros, and modifier chords.

Updated for commit `cbb1c2a`.

## Custom Behaviors (used across layers)

| Behavior | What it does |
|---|---|
| HRM (Home Row Mods) | Tap = letter, Hold (250ms, balanced) = modifier |
| lp_cpy (Long-Press Copy/Paste) | Tap = letter, Hold (500ms) = ⌘+letter |
| hyper_meh (mod-morph) | Tap alone = Hyper (⌘⌥⌃⇧). Tap+Shift = Meh (⌥⌃⇧, no ⌘) |
| td_slash_caps (tap-dance, 200ms) | 1 tap = `/`. 2 taps = Caps Lock |

## BASE Layer

| Key | Binding | What it does |
|---|---|---|
| A / S / D / F | HRM | Tap=letter, Hold=Ctrl / Alt / Gui / Shift |
| J / K / L / `;` | HRM | Tap=letter, Hold=Shift / Gui / Alt / Ctrl |
| G | `lt G_LAYER G` | Tap=G, Hold=activates G Layer |
| Z | `lt NUM Z` | Tap=Z, Hold=activates NUM layer |
| C | lp_cpy | Tap=C, Hold=⌘C (copy) |
| V | lp_cpy | Tap=V, Hold=⌘V (paste) |
| Bottom-left pinky | hyper_meh | Tap=Hyper, Shift+Tap=Meh |
| `/` key | td_slash_caps | 1 tap=`/`, 2 taps=Caps Lock |
| Row 3, far-right (pinky) | `sk RSHFT` | Sticky Shift (one-shot) |
| Left thumb 2 | `mo NAV` | Hold for NAV layer |
| Right thumb 2 | `mo SYM` | Hold for SYM layer |
| Right thumb 3 | `mo ADJ` | Hold for ADJ layer |

## GRAPHITE Layer

Full alternate letter layout for typing practice, toggled on/off via combo. Same custom behaviors as BASE, different letters:

| Key | Binding | What it does |
|---|---|---|
| N / R / T / S | HRM | Ctrl / Alt / Gui / Shift |
| H / A / E / I | HRM | Shift / Gui / Alt / Ctrl |
| G | `lt G_LAYER G` | Hold = G Layer |
| Q | `lt NUM Q` | Hold = NUM layer |
| C / V | lp_cpy | Hold = ⌘C / ⌘V |
| Bottom-left pinky | hyper_meh | Tap=Hyper, Shift+Tap=Meh |
| Bottom-right pinky | td_slash_caps | 1 tap=`/`, 2 taps=Caps Lock |

## NAV Layer (hold left thumb)

| Key | Binding | What it does |
|---|---|---|
| Top-left pinky (row 2) | `KP_PLUS` | Numpad `+` |
| Row 3, far-left pinky | `KP_MINUS` | Numpad `-` |
| Left/Down/Up/Right | Arrows | Standard arrow keys |
| Z, X, C, V | ⌘Z / ⌘X / ⌘C / ⌘V | Undo / Cut / Copy / Paste |
| N | ⌘← | Jump to line start (Mac) |
| M | ⌘→ | Jump to line end |
| `,` | ⌥← | Move one word left |
| `.` | ⌥→ | Move one word right |
| Row 3, far-right (pinky) | ⌃⌘N | Custom/app-specific shortcut |
| Right thumb 3 | Right Alt | AltGr / accented chars |

## SYM Layer (hold right thumb)

| Key | Binding | What it does |
|---|---|---|
| Top row | `! @ # $ % ^ & * ( )` | Shifted number-row symbols |
| Home row | `+ = [ ] \ ` \` `` | Punctuation symbols |
| V (row 3) | ⌥→ | Move word right |
| B (row 3) | ⌃⌥⌘M | Custom/app-specific shortcut |
| N, M, `,` `.` `/` | `- _ { } |` `~` | Shifted punctuation |

## ADJ Layer (right thumb 3)

### Notion macros

Meeting-note tags, matched to the Post-Meeting Sweep shorthand. The sweep reads tag text on lines, block type for quotes, and background color for callouts.

**End-of-line keys:** type the line, then press. The key colors and styles the block, adds the tag at the start, and leaves the cursor at the end.

| Key | Macro | Result | Sweep reads it as |
|---|---|---|---|
| Q | notion_tag_concept | `C: ` pink italic | Insight |
| R | notion_tag_update | `U: ` | Update |
| T | notion_tag_risk | `R: ` bold red | Risk/Issue |
| A | notion_tag_decision | `D: ` bold green | Decision |
| S | notion_tag_clarify | `?: ` italic orange | Item to clarify |
| G | notion_tag_owe | `^: ` bold orange | Question I owe (task) |
| D | notion_highlight_yellow | Yellow background | Revisit (summary only) |

**New-line keys:** press on an empty line, then type.

| Key | Macro | Result | Sweep reads it as |
|---|---|---|---|
| W | notion_quote_client | Blue quote block | Client ask/quote |
| E | notion_toggle | `> ` toggle list | Parking lot (not swept) |
| F | notion_task | `[] T: @` to-do, mention menu open for the owner | Task |
| Z | notion_callout_concept | Pink callout | Insight |
| X | notion_callout_client | Blue callout | Client ask/quote |
| C | notion_callout_risk | Red callout | Risk/Issue |

Slash queries pause 250 ms before Enter so Notion's menu filters first. If Notion picks the wrong item, raise the `macro_wait_time 250` in that macro.

### System/OS shortcuts

| Key | Binding | What it does |
|---|---|---|
| Tab (top-left) | ⌘⌥Esc | Force Quit Applications |
| H | ⌃⌘Q | Lock screen |
| J | Voice Command | Dictation/voice control |
| K | ⌘⌥⌃⇧K (Hyper+K) | Custom shortcut (likely Keyboard Maestro) |
| L | ⌥Space | Alt app-launcher (Spotlight/Raycast/Alfred) |
| Vol Down/Mute/Vol Up/Bri Down/Bri Up | Media keys | Standard media controls |
| V | ⌘\` | Cycle windows within current app |
| B | Right-Option+\` | App-specific / AltGr use |
| N, M, `,`, `.`, bottom-right pinky | `bt BT_SEL 0-4` | Select BT profile 0–4 |

## G Layer — "F-Nav" (hold G key)

Compressed spreadsheet/document navigation layer:

| Key cluster | Binding | What it does |
|---|---|---|
| Top-left | ⇧⌘← / ↑ / ↓ / ⇧⌘→ | Extend selection to line start/end, arrow up/down |
| Top-right | ⇧⌥← / ⇧⌥→ | Extend selection by word |
| Top-right (I, O) | ⌘⇧V / ⌘⌥⇧V | Paste & match style / paste without formatting (Mac) |
| Mid-left | Shift+Space / ⌃Num− / ⌃Num+ / Insert | Select row / delete row / insert row (Excel/Sheets) |
| Mid-right | ⌥← / ⌥→ | Move by word |
| Mid-right (K, L) | ⌃⇧V / ⌃⌥V | Paste plain / paste special (Windows) |
| Low-right | ⌘← / ⌘→ | Jump to line start/end |
| X / C | ⌃⇧Tab / ⌘⇧] | Previous / next browser tab (moved from ADJ) |

## NUM Layer (hold Z / hold Q on GRAPHITE)

Numpad layout (7/8/9, 4/5/6, 0/1/2/3, `.`, `+`, `-`) plus a few extras:

| Key | Binding | What it does |
|---|---|---|
| F | Page Up | Scroll up a page |
| G | ⌘+ | Zoom in (right of Page Up) |
| B | Page Down | Scroll down a page |
| N | ⌘_ | Zoom out (right of Page Down) |

## Orange Layer (combo: two rightmost row-3 keys)

`F1`–`F12` function keys, plus:

| Key | Binding | What it does |
|---|---|---|
| B (row 3, BASE position) | `studio_unlock` | Unlock ZMK Studio (left half on USB) |
| N (row 3), **hold 2s** | `bt_hold BT_CLR_CMD 0` | Clear current BT profile's bond |
| Bottom-left pinky, **hold 2s** | `bt_hold BT_CLR_ALL_CMD 0` | Clear all BT profile bonds |

When a pairing is cleared, the left display shows a "CLEARED" box until that profile is paired again or another profile is selected.

## Combos (not tied to a single layer)

| Keys | Result |
|---|---|
| D + F (home row) | Esc |
| J + K (home row) | Esc |
| Two rightmost row-3 keys (BASE/GRAPHITE) | Momentary Orange (F-key) layer |
| B + `,` (row 3, BASE/GRAPHITE) | Toggle GRAPHITE layer |
