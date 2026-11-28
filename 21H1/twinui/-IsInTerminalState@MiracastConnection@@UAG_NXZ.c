/*
 * XREFs of ?IsInTerminalState@MiracastConnection@@UAG_NXZ @ 0x10371AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?InTerminalState@MiracastConnection@@AAE_NXZ @ 0x10371867 (-InTerminalState@MiracastConnection@@AAE_NXZ.c)
 */

bool __stdcall MiracastConnection::IsInTerminalState(MiracastConnection *this)
{
  bool v1; // bl
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 56));
  v1 = MiracastConnection::InTerminalState(this);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v1;
}
