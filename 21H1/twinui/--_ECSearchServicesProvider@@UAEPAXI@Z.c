/*
 * XREFs of ??_ECSearchServicesProvider@@UAEPAXI@Z @ 0x1035857D
 * Callers:
 *     ??_ECSearchServicesProvider@@WBA@AEPAXI@Z @ 0x10161000 (--_ECSearchServicesProvider@@WBA@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CSearchServicesProvider *__thiscall CSearchServicesProvider::`vector deleting destructor'(
        CSearchServicesProvider *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 15);
  *((_DWORD *)this + 14) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSearchServicesProvider *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
