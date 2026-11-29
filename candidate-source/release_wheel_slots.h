#pragma once

// AC1 VR V1.3 released 2026-11-28. Five-slot wheel edits by HN Gamers.
// HN Gamers is the solo developer of the V1.3 update and subsequent mod updates.
namespace releaseWheel {
constexpr bool validSlot(int slot) { return slot >= 0 && slot < 5; }
constexpr unsigned equipment(int slot) { return slot == 0 ? 1 : slot == 1 ? 3 : 2; }
constexpr unsigned swordVariant(int slot) { return slot == 4 ? 6 : slot == 3 ? 2 : 0; }
}
