/*
 * XREFs of ?_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ @ 0x698D3A67
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UAGXXZ @ 0x698D39E0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UAGXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F81C4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

void __thiscall CSyncIntegrationManager::_DispatchNotifications(CSyncIntegrationManager *this)
{
  CSyncIntegrationManager *v1; // eax
  void *v2; // ebx
  int v3; // esi
  _DWORD *v4; // edi
  char IsLocked; // dl
  _DWORD *v6; // ebx
  int v7; // ecx
  _DWORD *v8; // edi
  _DWORD *v9; // ebx
  Microsoft::WRL::Details *v10; // [esp+0h] [ebp-38h]
  int v11; // [esp+4h] [ebp-34h]
  unsigned int v12; // [esp+8h] [ebp-30h]
  _DWORD *v13; // [esp+10h] [ebp-28h] BYREF
  int v14; // [esp+14h] [ebp-24h]
  int v15; // [esp+18h] [ebp-20h]
  int v16; // [esp+1Ch] [ebp-1Ch]
  DWORD v17; // [esp+20h] [ebp-18h] BYREF
  void *v18; // [esp+24h] [ebp-14h]
  CSyncIntegrationManager *i; // [esp+2Ch] [ebp-Ch]
  HANDLE hMutex; // [esp+30h] [ebp-8h]
  char v21; // [esp+37h] [ebp-1h]

  v1 = this;
  for ( i = this; ; v1 = i )
  {
    v2 = (void *)*((_DWORD *)v1 + 25);
    v3 = 0;
    v15 = 0;
    v4 = 0;
    v16 = 0;
    v13 = 0;
    v14 = 0;
    hMutex = v2;
    v17 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v18 = v2;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v17);
    v21 = IsLocked;
    if ( IsLocked )
    {
      v6 = (_DWORD *)*((_DWORD *)i + 13);
      v7 = *((_DWORD *)i + 14);
      if ( v6 != &v6[v7] )
      {
        v8 = &v6[v7];
        do
        {
          if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v6 + 88))(
                 *(_DWORD *)(*(_DWORD *)*v6 + 88),
                 *v6) )
          {
            AddEntryToArray(&v13, v6);
          }
          ++v6;
        }
        while ( v6 != v8 );
        v3 = v14;
        v4 = v13;
        IsLocked = v21;
      }
      if ( IsLocked )
      {
        if ( !ReleaseMutex(hMutex) )
        {
          GetLastError();
          Microsoft::WRL::Details::RaiseException(v10, v11, v12);
          __debugbreak();
        }
        v18 = 0;
      }
    }
    if ( !v3 )
      break;
    v9 = &v4[v3];
    while ( v4 != v9 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v4 + 84))(*(_DWORD *)(*(_DWORD *)*v4 + 84), *v4);
      ++v4;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v13);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v13);
}
