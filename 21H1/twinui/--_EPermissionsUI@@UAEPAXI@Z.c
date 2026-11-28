/*
 * XREFs of ??_EPermissionsUI@@UAEPAXI@Z @ 0x10400120
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsUI@@UAE@XZ @ 0x10400081 (--1PermissionsUI@@UAE@XZ.c)
 */

PermissionsUI *__thiscall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, char a2)
{
  PermissionsUI::~PermissionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
