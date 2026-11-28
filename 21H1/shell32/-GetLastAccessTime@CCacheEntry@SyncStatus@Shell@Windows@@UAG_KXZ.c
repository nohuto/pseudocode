/*
 * XREFs of ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UAG_KXZ @ 0x69CFBBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

unsigned __int64 __stdcall Windows::Shell::SyncStatus::CCacheEntry::GetLastAccessTime(
        Windows::Shell::SyncStatus::CCacheEntry *this)
{
  __int64 v1; // rdi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v1 = *((_QWORD *)this + 8);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v1;
}
