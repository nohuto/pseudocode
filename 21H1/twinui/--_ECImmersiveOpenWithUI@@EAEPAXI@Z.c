/*
 * XREFs of ??_ECImmersiveOpenWithUI@@EAEPAXI@Z @ 0x10284050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveOpenWithUI@@EAE@XZ @ 0x10283D0A (--1CImmersiveOpenWithUI@@EAE@XZ.c)
 */

CImmersiveOpenWithUI *__thiscall CImmersiveOpenWithUI::`vector deleting destructor'(
        CImmersiveOpenWithUI *this,
        char a2)
{
  CImmersiveOpenWithUI::~CImmersiveOpenWithUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
