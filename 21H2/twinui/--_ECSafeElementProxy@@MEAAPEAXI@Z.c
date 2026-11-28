/*
 * XREFs of ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x18036B190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802FB93C (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 */

CSafeElementProxy *__fastcall CSafeElementProxy::`vector deleting destructor'(CSafeElementProxy *this, char a2)
{
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
