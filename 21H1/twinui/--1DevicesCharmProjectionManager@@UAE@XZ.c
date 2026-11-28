/*
 * XREFs of ??1DevicesCharmProjectionManager@@UAE@XZ @ 0x10370DFB
 * Callers:
 *     ??_EDevicesCharmProjectionManager@@UAEPAXI@Z @ 0x10370F60 (--_EDevicesCharmProjectionManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

void __thiscall DevicesCharmProjectionManager::~DevicesCharmProjectionManager(DevicesCharmProjectionManager *this)
{
  int v2; // eax
  LPCRITICAL_SECTION lpCriticalSection[4]; // [esp+10h] [ebp-10h] BYREF

  *(_DWORD *)this = &DevicesCharmProjectionManager::`vftable'{for `IDevicesCharmProjectionManager'};
  *((_DWORD *)this + 1) = &DevicesCharmProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0;
  if ( lpCriticalSection[0] )
  {
    LeaveCriticalSection(lpCriticalSection[0]);
    lpCriticalSection[0] = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
  {
    *((_DWORD *)this + 8) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  *((_DWORD *)this + 6) = -1073741823;
  lpCriticalSection[3] = (LPCRITICAL_SECTION)2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
}
