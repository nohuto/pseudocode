/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QBEJIAAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x698D47BD
 * Callers:
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@ABEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D45FE (-_GetProviderArray@CSyncIntegrationManager@@ABEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProvid.c)
 * Callees:
 *     ??4?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D47E3 (--4-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
        _DWORD *this,
        unsigned int a2,
        int a3)
{
  int result; // eax

  result = -2147316575;
  if ( a2 < this[1] )
  {
    Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::operator=(a3, *this + 4 * a2);
    return 0;
  }
  return result;
}
