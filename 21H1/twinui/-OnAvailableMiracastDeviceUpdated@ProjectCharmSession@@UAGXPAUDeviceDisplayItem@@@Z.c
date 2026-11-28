/*
 * XREFs of ?OnAvailableMiracastDeviceUpdated@ProjectCharmSession@@UAGXPAUDeviceDisplayItem@@@Z @ 0x10373F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 */

void __thiscall ProjectCharmSession::OnAvailableMiracastDeviceUpdated(
        _RTL_CRITICAL_SECTION *ecx0,
        _RTL_CRITICAL_SECTION *this,
        struct DeviceDisplayItem *a3)
{
  LPCRITICAL_SECTION lpCriticalSection; // [esp+0h] [ebp-4h] BYREF

  lpCriticalSection = ecx0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, this + 1);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      25,
      (int)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (const unsigned __int16 *)a3 + 8);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
