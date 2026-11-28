/*
 * XREFs of ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z @ 0x180291360
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x18029124C (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 */

CKeyboardOcclusionMitigation *__fastcall CKeyboardOcclusionMitigation::`vector deleting destructor'(
        CKeyboardOcclusionMitigation *this,
        char a2)
{
  CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
