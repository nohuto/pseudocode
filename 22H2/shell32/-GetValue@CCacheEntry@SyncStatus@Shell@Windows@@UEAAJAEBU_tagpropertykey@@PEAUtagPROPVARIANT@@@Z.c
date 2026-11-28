/*
 * XREFs of ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18058D360
 * Callers:
 *     <none>
 * Callees:
 *     ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x180025FF0 (-_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtag.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18012B100 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 2)
                                                                                                  + 40LL))(
         *((_QWORD *)this + 2),
         a2,
         a3);
  if ( v6 >= 0 )
    Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(this, a2, a3, 0LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return (unsigned int)v6;
}
