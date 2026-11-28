/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014F16C
 * Callers:
 *     ?CancelAddFolder@CStorageLibraryUI@@UAGJXZ @ 0x103B07B0 (-CancelAddFolder@CStorageLibraryUI@@UAGJXZ.c)
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UAGJPAPAU?$IAsyncOperation@PAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x103B2B20 (-RequestAddFolderAsync@CStorageLibraryUI@@UAGJPAPAU-$IAsyncOperation@PAVStorageFolder@Storage@Wi.c)
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAXPAUHSTRING__@@@Z @ 0x103B2D49 (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU-$IVectorView@PAUIStorageFolde.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAUHSTRING__@@PAW4AddFolderSuggestionCompleteType@785@PAPAU2345@@Z @ 0x103B33A0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU-$IVectorView@PAUIStorageFolder@Storage@Wind.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1014EFFF (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSugg.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  volatile unsigned __int32 v5; // edx
  signed __int32 *CachedFeatureEnabledState; // eax
  signed __int32 v7; // [esp+8h] [ebp-10h] BYREF
  signed __int32 v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h] BYREF
  __int16 v10; // [esp+14h] [ebp-4h]

  v5 = *this;
  if ( (*this & 2) == 0 )
  {
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetCachedFeatureEnabledState(
                                  this,
                                  &v7);
    v5 = *CachedFeatureEnabledState;
    v8 = CachedFeatureEnabledState[1];
  }
  v7 = 2;
  v9 = 2;
  LOBYTE(v8) = 3;
  v10 = v8;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x99CCCBu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    3,
    (int)this);
}
