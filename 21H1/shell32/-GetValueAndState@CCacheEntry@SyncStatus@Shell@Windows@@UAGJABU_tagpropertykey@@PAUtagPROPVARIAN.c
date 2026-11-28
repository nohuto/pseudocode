/*
 * XREFs of ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@@Z @ 0x698D4FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AAEXABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@@Z @ 0x698D502E (-_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AAEXABU_tagpropertykey@@PAUtagPRO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall Windows::Shell::SyncStatus::CCacheEntry::GetValueAndState(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        PROPVARIANT *pvar,
        enum PSC_STATE *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, const struct _tagpropertykey *, PROPVARIANT *, enum PSC_STATE *); // ecx
  int v5; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 36);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, PROPVARIANT *, enum PSC_STATE *))(**((_DWORD **)this + 3) + 36);
  v5 = v4(v4, *((_DWORD *)this + 3), a2, pvar, a4);
  if ( v5 >= 0 )
    Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(this, a2, pvar, a4);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v5;
}
