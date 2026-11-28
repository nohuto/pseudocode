/*
 * XREFs of ??_E?$CElementWithProxy@VElement@DirectUI@@@@UAEPAXI@Z @ 0x1037D190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UAE@XZ @ 0x1037CF7B (--1-$CElementWithProxy@VElement@DirectUI@@@@UAE@XZ.c)
 */

CSafeElementProxy **__thiscall CElementWithProxy<DirectUI::Element>::`vector deleting destructor'(
        CSafeElementProxy **this,
        char a2)
{
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
