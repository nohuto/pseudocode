/*
 * XREFs of ??_GCExtensionStateManager@@EAEPAXI@Z @ 0x103DA8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CExtensionStateManager *__thiscall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CExtensionStateManager::`vftable';
  if ( !v3 )
    RegCloseKey(*((HKEY *)this + 3));
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
