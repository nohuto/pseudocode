/*
 * XREFs of ?_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D41B8
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D48C8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropert.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@ABEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D45FE (-_GetProviderArray@CSyncIntegrationManager@@ABEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProvid.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698D5160 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CSyncIntegrationManager::_IsAnyProviderEnabled(
        CSyncIntegrationManager *this,
        const struct _GUID *a2,
        enum SYNCSTATUS_PROVIDER_STATE *a3)
{
  char v3; // bl
  _DWORD *v4; // ecx
  bool i; // zf
  int v6; // esi
  _DWORD *v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-48h]
  const struct _GUID *v10; // [esp+4h] [ebp-44h]
  _DWORD *v11; // [esp+10h] [ebp-38h] BYREF
  int v12; // [esp+14h] [ebp-34h]
  int v13; // [esp+18h] [ebp-30h]
  int v14; // [esp+1Ch] [ebp-2Ch]
  _DWORD *v15; // [esp+20h] [ebp-28h]
  enum SYNCSTATUS_PROVIDER_STATE *v16; // [esp+24h] [ebp-24h]
  int v17; // [esp+28h] [ebp-20h] BYREF
  _DWORD *v18; // [esp+2Ch] [ebp-1Ch]
  unsigned int v19; // [esp+30h] [ebp-18h] BYREF
  unsigned int v20[4]; // [esp+34h] [ebp-14h] BYREF

  v3 = 0;
  v16 = a3;
  if ( a3 )
    *(_DWORD *)a3 = 3;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  CSyncIntegrationManager::_GetProviderArray(&v11);
  v4 = v11;
  v15 = &v11[v12];
  for ( i = v11 == v15; ; i = v18 + 1 == v15 )
  {
    v18 = v4;
    if ( i )
      break;
    v6 = *v4;
    v17 = v6;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           &v19) >= 0 )
    {
      if ( v19 == 1 )
        v3 = 1;
      if ( a2 )
      {
        v7 = v16;
        if ( v16 )
        {
          if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 v20) >= 0
            && IsEqualGUID(v9, v10) )
          {
            *v7 = v19;
          }
        }
      }
      if ( v3 && !a2 )
      {
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v17);
        break;
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v17);
    v4 = v18 + 1;
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v11);
  return v3;
}
