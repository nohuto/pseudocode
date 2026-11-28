/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QBEJIAAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x698D47BD (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698D5160 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x698E7B3E (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 *     ??$_Add@ABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@PAI@Z @ 0x698EEDB1 (--$_Add@ABV-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UISyncS.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F81C4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __thiscall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, int a2)
{
  unsigned int v2; // ebx
  CSyncIntegrationManager *v3; // edi
  char *v4; // esi
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // esi
  int v8; // ecx
  CSyncIntegrationManager *v9; // esi
  unsigned int v10; // edi
  int v11; // ecx
  int v13; // ecx
  void **v14; // ebx
  void *v15; // esi
  void *v16; // [esp-Ch] [ebp-58h]
  void *v17; // [esp-Ch] [ebp-58h]
  Microsoft::WRL::Details *v18; // [esp+0h] [ebp-4Ch]
  int v19; // [esp+4h] [ebp-48h]
  unsigned int v20; // [esp+8h] [ebp-44h]
  char *v21; // [esp+Ch] [ebp-40h] BYREF
  int v22; // [esp+10h] [ebp-3Ch]
  int v23; // [esp+14h] [ebp-38h]
  int v24; // [esp+18h] [ebp-34h]
  int v25; // [esp+1Ch] [ebp-30h] BYREF
  unsigned int v26; // [esp+20h] [ebp-2Ch]
  int v27; // [esp+24h] [ebp-28h]
  int v28; // [esp+28h] [ebp-24h]
  DWORD v29; // [esp+2Ch] [ebp-20h] BYREF
  HANDLE v30; // [esp+30h] [ebp-1Ch] BYREF
  CSyncIntegrationManager *v31; // [esp+34h] [ebp-18h] BYREF
  HANDLE v32; // [esp+38h] [ebp-14h] BYREF
  int v33; // [esp+3Ch] [ebp-10h]
  HANDLE hMutex; // [esp+40h] [ebp-Ch]
  char IsLocked; // [esp+47h] [ebp-5h]

  v2 = 0;
  v33 = -2147023436;
  v3 = this;
  v22 = 0;
  v4 = 0;
  v31 = this;
  v16 = (void *)*((_DWORD *)this + 25);
  v32 = 0;
  v21 = 0;
  v23 = 0;
  v24 = 0;
  hMutex = v16;
  v29 = WaitForSingleObjectEx(v16, 0x1F4u, 0);
  v30 = hMutex;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v29);
  if ( IsLocked )
  {
    v30 = (char *)v3 + 36;
    v33 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
            (char *)v3 + 36,
            *(_DWORD *)(a2 + 4),
            v5);
    if ( v33 >= 0 )
    {
      v33 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
              &v21,
              *((_DWORD *)v3 + 10),
              v6);
      if ( v33 >= 0 )
      {
        if ( *((_DWORD *)v3 + 10) )
        {
          do
          {
            v32 = 0;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        v4,
                        &v32) >= 0 )
              CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_Add<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo> const &>(
                &v21,
                &v32,
                v13);
            Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v32);
            ++v4;
          }
          while ( (unsigned int)v4 < *((_DWORD *)v3 + 10) );
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)v3 + 36);
        v7 = 0;
        if ( *(_DWORD *)(a2 + 4) )
        {
          do
          {
            v32 = 0;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        v7,
                        &v32) >= 0 )
              CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_Add<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo> const &>(
                v30,
                &v32,
                v8);
            Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v32);
            ++v7;
          }
          while ( v7 < *(_DWORD *)(a2 + 4) );
          v3 = v31;
        }
      }
      v4 = v21;
      v32 = v21;
    }
    if ( IsLocked && !ReleaseMutex(hMutex) )
      goto LABEL_27;
  }
  if ( v33 >= 0 )
  {
    hMutex = &v4[4 * v22];
    if ( v4 != hMutex )
      goto LABEL_28;
    while ( 1 )
    {
      CSyncIntegrationManager::_CleanupCache(v3);
      v9 = v31;
      v10 = 0;
      v25 = 0;
      v17 = (void *)*((_DWORD *)v31 + 25);
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v32 = v17;
      v29 = WaitForSingleObjectEx(v17, 0x1F4u, 0);
      v30 = v32;
      IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v29);
      if ( !IsLocked )
        break;
      if ( CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
             &v25,
             *((_DWORD *)v9 + 14),
             v11) >= 0
        && *((_DWORD *)v9 + 14) )
      {
        do
        {
          v31 = *(CSyncIntegrationManager **)(*((_DWORD *)v9 + 13) + 4 * v10);
          Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v31);
          AddEntryToArray(&v25, &v31);
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v31);
          ++v10;
        }
        while ( v10 < *((_DWORD *)v9 + 14) );
      }
      v10 = v26;
      if ( !IsLocked || ReleaseMutex(v32) )
        break;
LABEL_27:
      GetLastError();
      Microsoft::WRL::Details::RaiseException(v18, v19, v20);
LABEL_28:
      v14 = (void **)v32;
      do
      {
        v15 = *v14;
        v30 = v15;
        if ( v15 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 4))(*(_DWORD *)(*(_DWORD *)v15 + 4), v15);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 36))(*(_DWORD *)(*(_DWORD *)v15 + 36), v15);
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v30);
        ++v14;
      }
      while ( v14 != hMutex );
      v3 = v31;
      v2 = 0;
    }
    if ( v10 )
    {
      do
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v25 + 4 * v2) + 52))(
          *(_DWORD *)(**(_DWORD **)(v25 + 4 * v2) + 52),
          *(_DWORD *)(v25 + 4 * v2));
        ++v2;
      }
      while ( v2 < v10 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v25);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v21);
  return v33;
}
