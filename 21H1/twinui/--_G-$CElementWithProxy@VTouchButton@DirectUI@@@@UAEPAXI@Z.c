/*
 * XREFs of ??_G?$CElementWithProxy@VTouchButton@DirectUI@@@@UAEPAXI@Z @ 0x102B4920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UAE@XZ @ 0x102B4814 (--1-$CElementWithProxy@VTouchButton@DirectUI@@@@UAE@XZ.c)
 */

CSafeElementProxy **__thiscall CElementWithProxy<DirectUI::TouchButton>::`scalar deleting destructor'(
        CSafeElementProxy **this,
        char a2)
{
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
