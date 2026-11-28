/*
 * XREFs of ??_ECAutoPlayUI@@EAEPAXI@Z @ 0x101C9520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayUI@@EAE@XZ @ 0x101C93AE (--1CAutoPlayUI@@EAE@XZ.c)
 */

CAutoPlayUI *__thiscall CAutoPlayUI::`vector deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoPlayUI::~CAutoPlayUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
