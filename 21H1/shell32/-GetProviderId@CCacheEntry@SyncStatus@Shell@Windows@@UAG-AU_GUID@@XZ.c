/*
 * XREFs of ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UAG?AU_GUID@@XZ @ 0x698D4890
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

struct _GUID *__stdcall Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct _GUID *__return_ptr retstr)
{
  bool v2; // zf
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 36);
  v2 = lpCriticalSection == 0;
  *retstr = (struct _GUID)*((_OWORD *)this + 1);
  if ( !v2 )
    LeaveCriticalSection(lpCriticalSection);
  return retstr;
}
