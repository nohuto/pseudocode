/*
 * XREFs of ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x18038317C
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180380644 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x180387220 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180381E7C (--$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Detail.c)
 */

__int64 __fastcall GetDevicesCharmProjectionManagerInstance(struct IDevicesCharmProjectionManager **a1)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &v4,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager )
    (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager
                                                                    + 8LL))(DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  else
    v2 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>();
  *a1 = DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
