/*
 * XREFs of ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UAGJPAK@Z @ 0x69CFBB60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall Windows::Shell::SyncStatus::CCacheEntry::GetCount(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned int *a2)
{
  int v2; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 3) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 3) + 12),
         *((_DWORD *)this + 3),
         a2);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
