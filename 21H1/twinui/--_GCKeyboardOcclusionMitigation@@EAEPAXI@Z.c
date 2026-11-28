/*
 * XREFs of ??_GCKeyboardOcclusionMitigation@@EAEPAXI@Z @ 0x102AE520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOcclusionMitigation@@EAE@XZ @ 0x102AE416 (--1CKeyboardOcclusionMitigation@@EAE@XZ.c)
 */

CKeyboardOcclusionMitigation *__thiscall CKeyboardOcclusionMitigation::`scalar deleting destructor'(
        CKeyboardOcclusionMitigation *this,
        char a2)
{
  CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
