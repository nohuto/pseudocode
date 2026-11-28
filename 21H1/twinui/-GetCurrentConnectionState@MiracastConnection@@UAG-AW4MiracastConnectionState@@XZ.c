/*
 * XREFs of ?GetCurrentConnectionState@MiracastConnection@@UAG?AW4MiracastConnectionState@@XZ @ 0x103715F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall MiracastConnection::GetCurrentConnectionState(int a1)
{
  int v1; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 56));
  v1 = *(_DWORD *)(a1 + 80);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v1;
}
