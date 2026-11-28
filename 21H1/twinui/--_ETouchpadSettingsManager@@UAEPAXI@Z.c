/*
 * XREFs of ??_ETouchpadSettingsManager@@UAEPAXI@Z @ 0x103B8E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

TouchpadSettingsManager *__thiscall TouchpadSettingsManager::`vector deleting destructor'(
        TouchpadSettingsManager *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 3);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
