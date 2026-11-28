/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17
 * Callers:
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UAGJPAPAG@Z @ 0x101A2EB0 (-GetAppUserModelId@CSourceViewSizePreference@@UAGJPAPAG@Z.c)
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     ?GetCachedUrl@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8090 (-GetCachedUrl@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z @ 0x1020803D (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z.c)
 *     ?GetPreferDomain@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x10208160 (-GetPreferDomain@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x1020820B (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z @ 0x10209185 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z @ 0x10210BFE (-GetErrorTracingData@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetLastQueryResponse@CImpressionData@@QAEJPAPAG@Z @ 0x10210CF9 (-GetLastQueryResponse@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QAEJ_N0AAUSRV_PERF_TIMESTAMPS@@PA_N22PAPAG@Z @ 0x10210D7F (-GetPerfDataAndMarkLogged@CImpressionData@@QAEJ_N0AAUSRV_PERF_TIMESTAMPS@@PA_N22PAPAG@Z.c)
 *     ?GetQueryText@CImpressionData@@QAEJPAPAG@Z @ 0x10211067 (-GetQueryText@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetQueryUrl@CImpressionData@@QAEJPAPAG@Z @ 0x102110A3 (-GetQueryUrl@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetScope@CImpressionData@@QAEJPAPAG@Z @ 0x102110DF (-GetScope@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetApplicationId@CApplicationData@DataPersistence@@UAGJPAPAG@Z @ 0x1022A870 (-GetApplicationId@CApplicationData@DataPersistence@@UAGJPAPAG@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z @ 0x102B8106 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z.c)
 *     ?GetApplicationId@StubImmersiveApplication@@UAGJPAPAG@Z @ 0x102E0C40 (-GetApplicationId@StubImmersiveApplication@@UAGJPAPAG@Z.c)
 *     ?GetDisplayName@StubImmersiveApplication@@UAGJPAPAG@Z @ 0x102E1620 (-GetDisplayName@StubImmersiveApplication@@UAGJPAPAG@Z.c)
 *     ?GetNotesAppId@NotesManager@@EAGJPAPAG@Z @ 0x102E1990 (-GetNotesAppId@NotesManager@@EAGJPAPAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 *     ?GetFormattedSaveFileName@CFilePickerController@@UAGJPAPAG@Z @ 0x10330ED0 (-GetFormattedSaveFileName@CFilePickerController@@UAGJPAPAG@Z.c)
 *     ?GetTargetDeviceId@CDevicesFlow@@UAGJPAPAG@Z @ 0x1036EF10 (-GetTargetDeviceId@CDevicesFlow@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A30B5 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        _DWORD *this,
        _DWORD *a2)
{
  int v2; // esi
  int v3; // ecx
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h]
  int v7; // [esp+14h] [ebp-4h]

  *a2 = 0;
  if ( !*this )
    return -2147023728;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(this);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v5 = 0;
    v7 = 0;
    v6 = 0;
    *a2 = v3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  return v2;
}
