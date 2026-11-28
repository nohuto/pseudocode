/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@ABE?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x698D42D8
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698D3B20 (-GetSyncStatus@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@UAGJPAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D42C0 (-GetState@CSyncStatusProviderInfo@@UAGJPAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __thiscall CSyncStatusProviderInfo::GetState(_DWORD *this)
{
  int v2; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, this + 405);
  v2 = this[402];
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
