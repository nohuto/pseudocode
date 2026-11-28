/*
 * XREFs of ??_ECompactOverlayPositioner@@UAEPAXI@Z @ 0x101EA737
 * Callers:
 *     ??_ECompactOverlayPositioner@@WM@AEPAXI@Z @ 0x10158370 (--_ECompactOverlayPositioner@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayPositioner@@UAE@XZ @ 0x101EA343 (--1CompactOverlayPositioner@@UAE@XZ.c)
 */

CompactOverlayPositioner *__thiscall CompactOverlayPositioner::`vector deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
