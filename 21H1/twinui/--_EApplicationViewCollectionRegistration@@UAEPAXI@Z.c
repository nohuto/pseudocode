/*
 * XREFs of ??_EApplicationViewCollectionRegistration@@UAEPAXI@Z @ 0x1038DA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

ApplicationViewCollectionRegistration *__thiscall ApplicationViewCollectionRegistration::`vector deleting destructor'(
        ApplicationViewCollectionRegistration *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
