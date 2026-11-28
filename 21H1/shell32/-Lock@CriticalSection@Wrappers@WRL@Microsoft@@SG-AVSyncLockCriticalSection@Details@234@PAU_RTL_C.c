/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823
 * Callers:
 *     ?SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z @ 0x698D37A1 (-SetProvider@CSyncStatusProviderInfo@@AAEJPAUISyncStatusProvider@@@Z.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@ABEJPAPAUISyncStatusProvider@@@Z @ 0x698D3B89 (-GetProvider@CSyncStatusProviderInfo@@ABEJPAPAUISyncStatusProvider@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@ABE?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x698D42D8 (-GetState@CSyncStatusProviderInfo@@ABE-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UAG?AU_GUID@@XZ @ 0x698D4890 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UAG-AU_GUID@@XZ.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@@Z @ 0x698D4FD0 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIAN.c)
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NXZ @ 0x698D5130 (-HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NXZ.c)
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UAGJKPAU_tagpropertykey@@@Z @ 0x69CFBB10 (-GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UAGJKPAU_tagpropertykey@@@Z.c)
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UAGJPAK@Z @ 0x69CFBB60 (-GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UAGJPAK@Z.c)
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UAG_KXZ @ 0x69CFBBB0 (-GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UAG_KXZ.c)
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAW4PSC_STATE@@@Z @ 0x69CFBBF0 (-GetState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAW4PSC_STATE@@@Z.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69CFBC40 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UAG_N_K@Z @ 0x69CFBCA0 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UAG_N_K@Z.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPAUISyncStatusCacheEntry@@@Z @ 0x69CFBD30 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UAG_NPAUISyncStatusCacheEntry@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ @ 0x69CFBDA0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBFC0 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UAGJXZ @ 0x69CFC290 (-Clear@CSyncStatusProviderInfo@@UAGJXZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UAGJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x69CFC520 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UAGJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall Microsoft::WRL::Wrappers::CriticalSection::Lock(
        _RTL_CRITICAL_SECTION **a1,
        _RTL_CRITICAL_SECTION *a2)
{
  EnterCriticalSection(a2);
  *a1 = a2;
  return a1;
}
