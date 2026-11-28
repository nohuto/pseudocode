/*
 * XREFs of ?Shutdown@DevicesCharmProjectionManager@@UAGXXZ @ 0x103720A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ @ 0x1037120B (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ.c)
 */

void __stdcall DevicesCharmProjectionManager::Shutdown(DevicesCharmProjectionManager *this)
{
  int v1; // ecx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      39,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      *((_DWORD *)this + 7));
  }
  v1 = *((_DWORD *)this + 7) - 1;
  *((_DWORD *)this + 7) = v1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      40,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v1);
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(this);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
