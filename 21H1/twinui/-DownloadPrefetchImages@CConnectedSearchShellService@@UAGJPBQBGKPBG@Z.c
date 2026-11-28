/*
 * XREFs of ?DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z @ 0x101F7C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?SetPrefetchImages@CImpressionData@@QAEJPBQBGK@Z @ 0x10211539 (-SetPrefetchImages@CImpressionData@@QAEJPBQBGK@Z.c)
 */

int __stdcall CConnectedSearchShellService::DownloadPrefetchImages(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2,
        unsigned int a3,
        LPCWCH lpString2)
{
  int ActiveSRVImpressionData; // esi
  int v5; // ecx
  unsigned __int16 *v7; // [esp+8h] [ebp-10h] BYREF
  int v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h]
  struct CImpressionData *v10; // [esp+14h] [ebp-4h] BYREF

  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 76),
                              &v10);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
    v8 = -1;
    v9 = -1;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v10, &v7);
    if ( ActiveSRVImpressionData >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const unsigned __int16 **)&v7,
           lpString2,
           v5) == 2 )
    {
      ActiveSRVImpressionData = CImpressionData::SetPrefetchImages(v10, (const unsigned __int16 *const *)a2, a3);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return ActiveSRVImpressionData;
}
