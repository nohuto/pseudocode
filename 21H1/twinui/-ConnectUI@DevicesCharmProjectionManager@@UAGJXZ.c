/*
 * XREFs of ?ConnectUI@DevicesCharmProjectionManager@@UAGJXZ @ 0x10371270
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __stdcall DevicesCharmProjectionManager::ConnectUI(DevicesCharmProjectionManager *this)
{
  int v1; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &lpCriticalSection,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      44,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  v1 = *((_DWORD *)this + 13) + 1;
  *((_DWORD *)this + 13) = v1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      45,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v1);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0;
}
