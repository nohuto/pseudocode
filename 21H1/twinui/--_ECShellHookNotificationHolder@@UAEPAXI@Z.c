/*
 * XREFs of ??_ECShellHookNotificationHolder@@UAEPAXI@Z @ 0x10380C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

CShellHookNotificationHolder *__thiscall CShellHookNotificationHolder::`vector deleting destructor'(
        CShellHookNotificationHolder *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
