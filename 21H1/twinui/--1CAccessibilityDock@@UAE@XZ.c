/*
 * XREFs of ??1CAccessibilityDock@@UAE@XZ @ 0x1019EF38
 * Callers:
 *     ??_ECAccessibilityDock@@UAEPAXI@Z @ 0x1019F008 (--_ECAccessibilityDock@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

void __thiscall CAccessibilityDock::~CAccessibilityDock(CAccessibilityDock *this)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 25);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  *((_DWORD *)this + 16) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CAccessibilityDock *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
