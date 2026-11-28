/*
 * XREFs of ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UAGJKPAU_tagpropertykey@@@Z @ 0x69CFBB10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall Windows::Shell::SyncStatus::CCacheEntry::GetAt(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *); // ecx
  int v4; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 3) + 16);
  v4 = v3(v3, *((_DWORD *)this + 3), a2, a3);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v4;
}
