/*
 * XREFs of ??_GCImmersiveShellNotifier@@UAEPAXI@Z @ 0x1028C419
 * Callers:
 *     ??_ECImmersiveShellNotifier@@WM@AEPAXI@Z @ 0x1015C9D0 (--_ECImmersiveShellNotifier@@WM@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CImmersiveShellNotifier *__thiscall CImmersiveShellNotifier::`scalar deleting destructor'(
        CImmersiveShellNotifier *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 17);
  *((_DWORD *)this + 14) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellNotifier *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
