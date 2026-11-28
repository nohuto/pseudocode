/*
 * XREFs of ??_ECSafeElementProxy@@MAEPAXI@Z @ 0x1035F0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QAE@XZ @ 0x103080B6 (--1-$CSafeElementPtr@VElement@DirectUI@@@@QAE@XZ.c)
 */

CSafeElementProxy *__thiscall CSafeElementProxy::`vector deleting destructor'(CSafeElementProxy *this, char a2)
{
  *(_DWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((int)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
