/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UAGJXZ @ 0x69CFC290
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EAE@XZ @ 0x69CFC208 (--1CSyncStatusProviderInfo@@EAE@XZ.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z @ 0x698D37A1 (-SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall CSyncStatusProviderInfo::Clear(CSyncStatusProviderInfo *this)
{
  LPCRITICAL_SECTION lpCriticalSection; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 1620));
  CSyncStatusProviderInfo::SetProvider(this, 0);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0;
}
