/*
 * XREFs of ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0
 * Callers:
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D38C0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D484C (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x698E7B3E (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F81C4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 *     ?Compare@CISyncStatusCacheEntryComparer@@QBEHABV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@0@Z @ 0x69CFB44E (-Compare@CISyncStatusCacheEntryComparer@@QBEHABV-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@.c)
 *     ?GetCacheTimeout@CSyncIntegrationManager@@ABE_KXZ @ 0x69CFB4A4 (-GetCacheTimeout@CSyncIntegrationManager@@ABE_KXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69CFB5BE (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

int __thiscall CSyncIntegrationManager::_CleanupCache(char **this)
{
  unsigned int v1; // esi
  int v2; // edi
  void *v3; // edx
  int v4; // ecx
  unsigned int v5; // ecx
  CSyncIntegrationManager *v6; // ebx
  char v7; // bl
  unsigned int v8; // eax
  void *v10; // edi
  int v11; // edi
  unsigned __int64 CacheTimeout; // rax
  int v13; // esi
  _DWORD *v14; // eax
  char *v15; // [esp-Ch] [ebp-4Ch]
  Microsoft::WRL::Details *v16; // [esp+0h] [ebp-40h]
  int v17; // [esp+4h] [ebp-3Ch]
  unsigned int v18; // [esp+8h] [ebp-38h]
  _DWORD v19[4]; // [esp+Ch] [ebp-34h] BYREF
  DWORD v20; // [esp+1Ch] [ebp-24h] BYREF
  char *v21; // [esp+20h] [ebp-20h]
  void *v22; // [esp+24h] [ebp-1Ch]
  CSyncIntegrationManager *v23; // [esp+28h] [ebp-18h]
  unsigned int v24; // [esp+2Ch] [ebp-14h] BYREF
  unsigned int v25; // [esp+30h] [ebp-10h] BYREF
  void *v26; // [esp+34h] [ebp-Ch] BYREF
  char *v27; // [esp+38h] [ebp-8h]
  char IsLocked; // [esp+3Fh] [ebp-1h]

  v23 = (CSyncIntegrationManager *)this;
  v1 = 0;
  v2 = -2147023436;
  v15 = this[25];
  memset(v19, 0, sizeof(v19));
  v24 = 0;
  v27 = v15;
  v20 = WaitForSingleObjectEx(v15, 0x1F4u, 0);
  v21 = v27;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v20);
  if ( IsLocked )
  {
    v2 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
           v19,
           8,
           v4);
    v21 = (char *)v2;
    if ( v2 >= 0 )
    {
      v5 = 0;
      v6 = v23;
      v25 = 0;
      do
      {
        if ( v5 >= *((_DWORD *)v6 + 14) )
          break;
        v10 = *(void **)(*((_DWORD *)v6 + 13) + 4 * v5);
        v22 = v10;
        v26 = v10;
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v26);
        if ( (*(unsigned __int8 (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v10 + 64))(
               *(_DWORD *)(*(_DWORD *)v10 + 64),
               v10,
               v1) )
        {
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v26);
          v1 = v24;
        }
        v11 = *(_DWORD *)v22;
        CacheTimeout = CSyncIntegrationManager::GetCacheTimeout(v6);
        if ( (*(unsigned __int8 (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(v11 + 72))(
               *(_DWORD *)(v11 + 72),
               v22,
               CacheTimeout,
               HIDWORD(CacheTimeout)) )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(v25);
          v2 = AddEntryToArray(v19, &v26);
          v21 = (char *)v2;
        }
        else
        {
          ++v25;
          v2 = (int)v21;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v26);
        v5 = v25;
      }
      while ( v2 >= 0 );
      v7 = 0;
      if ( v2 >= 0 )
      {
        v8 = *((_DWORD *)v23 + 20);
        if ( !v8 )
          v8 = 128;
        if ( *((_DWORD *)v23 + 14) >= v8 )
        {
          WinSqmSetDWORD(0, 9623, *((_DWORD *)v23 + 14));
          v25 = v1;
          Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v25);
          v13 = 0;
          v14 = (_DWORD *)((char *)v23 + 52);
          v21 = (char *)v23 + 52;
          if ( *((_DWORD *)v23 + 14) )
          {
            while ( CISyncStatusCacheEntryComparer::Compare(*v14 + 4 * v13, &v25) )
            {
              v14 = v21;
              if ( (unsigned int)++v13 >= *((_DWORD *)v21 + 1) )
                goto LABEL_26;
            }
            if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(v13) >= 0 )
              v7 = 1;
          }
LABEL_26:
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v25);
          if ( v7 )
            AddEntryToArray(v19, &v24);
        }
      }
    }
    v3 = v27;
  }
  if ( IsLocked && !ReleaseMutex(v3) )
  {
    GetLastError();
    Microsoft::WRL::Details::RaiseException(v16, v17, v18);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v24);
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(v19);
  return v2;
}
