/*
 * XREFs of ??_GCNotificationManager@@UAEPAXI@Z @ 0x102FD9AF
 * Callers:
 *     ??_ECNotificationManager@@WCI@AEPAXI@Z @ 0x1015E380 (--_ECNotificationManager@@WCI@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CNotificationManager *__thiscall CNotificationManager::`scalar deleting destructor'(
        CNotificationManager *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  *((_DWORD *)this + 20) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CNotificationManager *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CNotificationManager *)((char *)this + 20));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
