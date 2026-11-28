/*
 * XREFs of ??_GCImmersiveOpenWithUI@@EEAAPEAXI@Z @ 0x180013480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x1800134C0 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 */

CImmersiveOpenWithUI *__fastcall CImmersiveOpenWithUI::`scalar deleting destructor'(
        CImmersiveOpenWithUI *this,
        char a2)
{
  CImmersiveOpenWithUI::~CImmersiveOpenWithUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
