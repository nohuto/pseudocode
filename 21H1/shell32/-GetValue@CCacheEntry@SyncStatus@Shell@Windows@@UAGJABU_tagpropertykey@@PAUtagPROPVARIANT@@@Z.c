/*
 * XREFs of ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69CFBC40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AAEXABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@@Z @ 0x698D502E (-_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AAEXABU_tagpropertykey@@PAUtagPRO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall Windows::Shell::SyncStatus::CCacheEntry::GetValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        PROPVARIANT *pvar)
{
  int (__thiscall *v3)(_DWORD, _DWORD, const struct _tagpropertykey *, PROPVARIANT *); // ecx
  int v4; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_DWORD **)this + 3) + 20);
  v4 = v3(v3, *((_DWORD *)this + 3), a2, pvar);
  if ( v4 >= 0 )
    Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(this, a2, pvar, 0);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v4;
}
