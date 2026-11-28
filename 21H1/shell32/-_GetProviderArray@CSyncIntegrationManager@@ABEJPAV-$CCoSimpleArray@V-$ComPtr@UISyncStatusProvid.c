/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@ABEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D45FE
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AAEXXZ @ 0x698D3E5D (-_UpdateItems@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D41B8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?Shutdown@CSyncIntegrationManager@@UAGXXZ @ 0x69CFB670 (-Shutdown@CSyncIntegrationManager@@UAGXXZ.c)
 * Callees:
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QBE_NXZ @ 0x698D47AB (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QBEJIAAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x698D47BD (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x698E7B3E (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 *     ??$_Add@ABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@PAI@Z @ 0x698EEDB1 (--$_Add@ABV-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UISyncS.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __thiscall CSyncIntegrationManager::_GetProviderArray(int this, int a2)
{
  int v3; // esi
  HANDLE v4; // edi
  int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // esi
  int v8; // ecx
  char v9; // al
  Microsoft::WRL::Details *v11; // [esp+0h] [ebp-2Ch]
  int v12; // [esp+4h] [ebp-28h]
  unsigned int v13; // [esp+8h] [ebp-24h]
  DWORD v14; // [esp+10h] [ebp-1Ch] BYREF
  HANDLE v15; // [esp+14h] [ebp-18h]
  int v16; // [esp+18h] [ebp-14h]
  HANDLE hMutex; // [esp+1Ch] [ebp-10h]
  unsigned int v18; // [esp+20h] [ebp-Ch] BYREF
  char IsLocked; // [esp+27h] [ebp-5h]

  v3 = -2147023436;
  v16 = this;
  hMutex = *(HANDLE *)(this + 100);
  v4 = hMutex;
  v14 = WaitForSingleObjectEx(hMutex, 0x1F4u, 0);
  v15 = hMutex;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v14);
  if ( IsLocked )
  {
    v18 = *(_DWORD *)(this + 40);
    v3 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
           a2,
           v18,
           v5);
    v15 = (HANDLE)v3;
    if ( v3 < 0 )
    {
      v9 = IsLocked;
    }
    else
    {
      v6 = 0;
      if ( v18 )
      {
        v7 = v18;
        v16 += 36;
        do
        {
          v18 = 0;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      v6,
                      &v18) >= 0 )
            CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_Add<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo> const &>(
              a2,
              &v18,
              v8);
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v18);
          ++v6;
        }
        while ( v6 < v7 );
        v3 = (int)v15;
      }
      v4 = hMutex;
      v9 = IsLocked;
      if ( !*(_DWORD *)(a2 + 4) )
        v3 = -2147023728;
    }
    if ( v9 && !ReleaseMutex(v4) )
    {
      GetLastError();
      Microsoft::WRL::Details::RaiseException(v11, v12, v13);
      __debugbreak();
    }
  }
  return v3;
}
