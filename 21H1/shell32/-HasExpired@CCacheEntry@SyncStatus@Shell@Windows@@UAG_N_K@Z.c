/*
 * XREFs of ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UAG_N_K@Z @ 0x69CFBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

bool __stdcall Windows::Shell::SyncStatus::CCacheEntry::HasExpired(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned __int64 a2)
{
  __int64 v2; // rdi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v2 = *((_QWORD *)this + 8);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return GetTickCount64() - v2 > a2;
}
