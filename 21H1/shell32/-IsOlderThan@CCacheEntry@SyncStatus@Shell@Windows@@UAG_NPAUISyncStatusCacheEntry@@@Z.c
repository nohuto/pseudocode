/*
 * XREFs of ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPAUISyncStatusCacheEntry@@@Z @ 0x69CFBD30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

char __stdcall Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct ISyncStatusCacheEntry *a2)
{
  char v2; // bl
  unsigned __int64 v3; // rax
  unsigned __int64 v5; // [esp+8h] [ebp-Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  if ( a2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
    v5 = *((_QWORD *)this + 8);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    LODWORD(v3) = (*(int (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *))(*(_DWORD *)a2 + 92))(
                    *(_DWORD *)(*(_DWORD *)a2 + 92),
                    a2);
    if ( v5 < v3 )
      return 1;
  }
  return v2;
}
