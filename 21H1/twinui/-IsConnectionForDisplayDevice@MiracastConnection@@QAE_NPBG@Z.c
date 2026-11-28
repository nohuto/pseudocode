/*
 * XREFs of ?IsConnectionForDisplayDevice@MiracastConnection@@QAE_NPBG@Z @ 0x10371A8F
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

bool __thiscall MiracastConnection::IsConnectionForDisplayDevice(MiracastConnection *this, const WCHAR *lpString2)
{
  bool v3; // bl
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 56));
  v3 = CompareStringOrdinal((LPCWCH)(*((_DWORD *)this + 11) + 30), -1, lpString2, -1, 1) == 2;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v3;
}
