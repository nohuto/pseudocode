/*
 * XREFs of ??_ESnapServiceProvider@@UAEPAXI@Z @ 0x10389040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

SnapServiceProvider *__thiscall SnapServiceProvider::`vector deleting destructor'(SnapServiceProvider *this, char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
