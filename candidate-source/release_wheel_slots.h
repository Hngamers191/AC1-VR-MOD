#pragma once

// HN Gamers, AC1 VR V1.3: five-slot Animus wheel equipment mapping.
namespace releaseWheel {
constexpr bool validSlot(int slot) { return slot >= 0 && slot < 5; }
constexpr unsigned equipment(int slot) { return slot == 0 ? 1 : slot == 1 ? 3 : 2; }
constexpr unsigned swordVariant(int slot) { return slot == 4 ? 6 : slot == 3 ? 2 : 0; }
}
