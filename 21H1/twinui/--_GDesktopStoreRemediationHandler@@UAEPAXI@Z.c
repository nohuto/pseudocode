/*
 * XREFs of ??_GDesktopStoreRemediationHandler@@UAEPAXI@Z @ 0x1012BB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DesktopStoreRemediationHandler *__thiscall DesktopStoreRemediationHandler::`scalar deleting destructor'(
        DesktopStoreRemediationHandler *this,
        char a2)
{
  *((_DWORD *)this + 4) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
