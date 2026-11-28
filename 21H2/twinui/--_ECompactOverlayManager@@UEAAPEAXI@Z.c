/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x180193950
 * Callers:
 *     ??_ECompactOverlayManager@@WBI@EAAPEAXI@Z @ 0x1800EBDD0 (--_ECompactOverlayManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x1801934E8 (--1CompactOverlayManager@@UEAA@XZ.c)
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
