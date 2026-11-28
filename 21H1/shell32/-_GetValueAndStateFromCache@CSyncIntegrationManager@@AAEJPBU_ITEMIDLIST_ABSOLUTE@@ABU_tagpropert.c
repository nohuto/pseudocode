/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D48C8
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D38C0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D41B8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D46D5 (-_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CSyncIntegrationManager::_GetValueAndStateFromCache(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4,
        enum PSC_STATE *a5,
        struct ISyncStatusCacheEntry **a6)
{
  enum PSC_STATE *v6; // esi
  int CacheEntry; // ebx
  struct ISyncStatusCacheEntry *v8; // esi
  size_t v10; // [esp-4h] [ebp-48h]
  int v11; // [esp+18h] [ebp-2Ch] BYREF
  CSyncIntegrationManager *v12; // [esp+1Ch] [ebp-28h]
  struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+20h] [ebp-24h] BYREF
  struct ISyncStatusCacheEntry *v14; // [esp+24h] [ebp-20h] BYREF
  enum PSC_STATE *v15; // [esp+28h] [ebp-1Ch]
  struct _GUID Buf1; // [esp+2Ch] [ebp-18h] BYREF

  v6 = a5;
  v12 = this;
  *(_DWORD *)&a4->vt = 0;
  v13 = a2;
  v15 = a5;
  *(_QWORD *)&a4->decVal.Hi32 = 0LL;
  a4->hVal.HighPart = 0;
  if ( a6 )
    *a6 = 0;
  if ( a5 )
    *a5 = PSC_DIRTY;
  v11 = 2;
  CacheEntry = CSyncIntegrationManager::_RegisterSyncStatusChange(this, a2);
  if ( CacheEntry >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v14);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(v12, v13, &v14);
    if ( !CacheEntry )
    {
      v8 = v14;
      (*(void (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *, struct _GUID *))(*(_DWORD *)v14 + 60))(
        *(_DWORD *)(*(_DWORD *)v14 + 60),
        v14,
        &Buf1);
      if ( CSyncIntegrationManager::_IsAnyProviderEnabled(v12, &Buf1, (enum SYNCSTATUS_PROVIDER_STATE *)&v13) )
      {
        if ( v13 != (struct _ITEMIDLIST_ABSOLUTE *)1 )
        {
          LODWORD(v10) = 16;
          if ( memcmp(&Buf1, &GUID_NULL, v10) )
            (*(void (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *))(*(_DWORD *)v8 + 56))(
              *(_DWORD *)(*(_DWORD *)v8 + 56),
              v8);
        }
        CacheEntry = (*(int (__thiscall **)(_DWORD, struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, struct tagPROPVARIANT *, int *))(*(_DWORD *)v8 + 36))(
                       *(_DWORD *)(*(_DWORD *)v8 + 36),
                       v8,
                       a3,
                       a4,
                       &v11);
        if ( CacheEntry >= 0 && a6 )
          CacheEntry = (**(int (__thiscall ***)(_DWORD, struct ISyncStatusCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v8)(
                         **(_DWORD **)v8,
                         v8,
                         &_GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                         a6);
      }
      v6 = v15;
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v14);
    if ( CacheEntry >= 0 && v6 )
      *v6 = v11;
  }
  return CacheEntry;
}
