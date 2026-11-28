/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698D5160
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AAEXXZ @ 0x698D3E5D (-_UpdateItems@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D41B8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@ABE_NPBU_GUID@@PAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ??1CSyncIntegrationManager@@EAE@XZ @ 0x69CFB367 (--1CSyncIntegrationManager@@EAE@XZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UAGXXZ @ 0x69CFB670 (-Shutdown@CSyncIntegrationManager@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease((char *)*this + 4 * v3++);
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
