/*
 * XREFs of ??1RemoteAppBrokerFactory@@UAE@XZ @ 0x10348E9B
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@UAEPAXI@Z @ 0x10348F2A (--_ERemoteAppBrokerFactory@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

void __thiscall RemoteAppBrokerFactory::~RemoteAppBrokerFactory(RemoteAppBrokerFactory *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = *((_DWORD *)this + 24);
  if ( v2 )
  {
    *((_DWORD *)this + 24) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = *((_DWORD *)this + 23);
  if ( v3 )
  {
    *((_DWORD *)this + 23) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 21);
  *((_DWORD *)this + 20) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((RemoteAppBrokerFactory *)((char *)this + 36));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((RemoteAppBrokerFactory *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
