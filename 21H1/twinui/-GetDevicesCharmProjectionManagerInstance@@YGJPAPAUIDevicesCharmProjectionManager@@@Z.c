/*
 * XREFs of ?GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037167F
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z @ 0x1036F502 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AAEJPA_N@Z.c)
 *     ?Startup@ProjectCharmSession@@UAGJ_N@Z @ 0x103747B0 (-Startup@ProjectCharmSession@@UAGJ_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037096E (--$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Detail.c)
 */

int __thiscall GetDevicesCharmProjectionManagerInstance(_DWORD *this)
{
  int v2; // edi
  bool v3; // zf
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  *this = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager )
    (*(void (__thiscall **)(_DWORD, struct IDevicesCharmProjectionManager *))(*(_DWORD *)DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager
                                                                            + 4))(
      *(_DWORD *)(*(_DWORD *)DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager + 4),
      DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  else
    v2 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>();
  v3 = lpCriticalSection == 0;
  *this = DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager;
  if ( !v3 )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
