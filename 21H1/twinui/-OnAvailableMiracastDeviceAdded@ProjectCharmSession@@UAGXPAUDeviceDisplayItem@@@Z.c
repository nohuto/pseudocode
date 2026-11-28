/*
 * XREFs of ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z @ 0x10373D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z @ 0x103736A2 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEJPAUDeviceDisplayItem@@@Z.c)
 */

void __stdcall ProjectCharmSession::OnAvailableMiracastDeviceAdded(
        _RTL_CRITICAL_SECTION *this,
        struct DeviceDisplayItem *a2)
{
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, this + 1);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      23,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (const unsigned __int16 *)a2 + 8);
  }
  ProjectCharmSession::AddAvailableMiracastDeviceUnderLock((ProjectCharmSession *)&this[-1].SpinCount, a2);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
