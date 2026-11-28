/*
 * XREFs of ?Shutdown@CSyncIntegrationManager@@UAGXXZ @ 0x69CFB670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@ABEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D45FE (-_GetProviderArray@CSyncIntegrationManager@@ABEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProvid.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698D5160 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEXXZ @ 0x698F7949 (-RemoveAll@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F81C4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

void __stdcall CSyncIntegrationManager::Shutdown(CSyncIntegrationManager *this)
{
  int *v1; // ebx
  int v2; // edi
  void *v3; // edi
  HANDLE ProcessHeap; // eax
  int v5; // esi
  void *LastError; // eax
  void *v7; // [esp-Ch] [ebp-40h]
  int v8; // [esp-4h] [ebp-38h]
  int *v9; // [esp+Ch] [ebp-28h] BYREF
  int v10; // [esp+10h] [ebp-24h]
  int v11; // [esp+14h] [ebp-20h]
  int v12; // [esp+18h] [ebp-1Ch]
  DWORD v13; // [esp+1Ch] [ebp-18h] BYREF
  int *i; // [esp+20h] [ebp-14h]
  int v15; // [esp+24h] [ebp-10h] BYREF
  CSafeServiceSite *v16; // [esp+28h] [ebp-Ch] BYREF
  HANDLE hMutex; // [esp+2Ch] [ebp-8h]
  char IsLocked; // [esp+33h] [ebp-1h]

  v1 = 0;
  v2 = 0;
  v7 = (void *)*((_DWORD *)this + 24);
  v16 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  hMutex = v7;
  v13 = WaitForSingleObjectEx(v7, 0x1388u, 0);
  i = (int *)hMutex;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v13);
  if ( IsLocked )
  {
    CSyncIntegrationManager::_GetProviderArray((int)this - 4, (int)&v9);
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((void **)this + 8);
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((void **)this + 12);
    v3 = (void *)*((_DWORD *)this + 20);
    if ( v3 )
    {
      CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAll(*((void ***)this + 20));
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    v8 = *((_DWORD *)this + 21);
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 21) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(&v16, v8);
    v2 = v10;
    v1 = v9;
  }
  for ( i = &v1[v2]; v1 != i; ++v1 )
  {
    v5 = *v1;
    v15 = v5;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4));
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 36))(*(_DWORD *)(*(_DWORD *)v5 + 36), v5);
    Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v15);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((void **)&v9);
  if ( IsLocked && !ReleaseMutex(hMutex) )
  {
    LastError = (void *)GetLastError();
    if ( (int)LastError > 0 )
      LastError = (void *)((unsigned __int16)LastError | 0x80070000);
    Microsoft::WRL::Details::RaiseException(LastError);
    __debugbreak();
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((void **)&v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
}
