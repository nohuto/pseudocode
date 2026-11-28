/*
 * XREFs of ?RequestAddFolderAsync@CStorageLibraryUI@@UAGJPAPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x103B2B20
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014F16C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 */

int __stdcall CStorageLibraryUI::RequestAddFolderAsync(int a1, _DWORD *a2)
{
  int v3; // [esp+0h] [ebp-8h]
  int v4; // [esp+4h] [ebp-4h]

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  return -2147467263;
}
