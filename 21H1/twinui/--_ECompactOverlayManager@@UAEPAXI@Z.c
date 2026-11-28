/*
 * XREFs of ??_ECompactOverlayManager@@UAEPAXI@Z @ 0x101E96B2
 * Callers:
 *     ??_ECompactOverlayManager@@WM@AEPAXI@Z @ 0x101581B0 (--_ECompactOverlayManager@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayManager@@UAE@XZ @ 0x101E92F2 (--1CompactOverlayManager@@UAE@XZ.c)
 */

CompactOverlayManager *__thiscall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
