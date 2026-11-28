/*
 * XREFs of ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18058D1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18012B100 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetAt(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  unsigned int v6; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         a2,
         a3);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v6;
}
