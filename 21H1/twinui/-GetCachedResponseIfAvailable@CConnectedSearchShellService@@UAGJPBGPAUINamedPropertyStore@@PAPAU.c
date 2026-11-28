/*
 * XREFs of ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AAE_NPAUINamedPropertyStore@@0_N@Z @ 0x101FDBEE (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AAE_NPAUINamedPropertyStore@@0_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z @ 0x1020F6D2 (-SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z.c)
 *     ?GetFirstPageQueryParams@CImpressionData@@QAEJPAPAUINamedPropertyStore@@@Z @ 0x10210C3A (-GetFirstPageQueryParams@CImpressionData@@QAEJPAPAUINamedPropertyStore@@@Z.c)
 *     ?GetFirstPageResponse@CImpressionData@@QAEJPAPAUIStream@@@Z @ 0x10210C7F (-GetFirstPageResponse@CImpressionData@@QAEJPAPAUIStream@@@Z.c)
 *     ?GetQueryText@CImpressionData@@QAEJPAPAG@Z @ 0x10211067 (-GetQueryText@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetCachedResponseIfAvailable(
        CUploadQueueManager **this,
        LPCWCH lpString2,
        struct INamedPropertyStore *a3,
        struct IStream **a4)
{
  int ActiveSRVImpressionData; // edi
  struct IStream *v5; // esi
  CConnectedSearchShellService *v6; // ecx
  unsigned __int16 *v8; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+10h] [ebp-14h]
  int v10; // [esp+14h] [ebp-10h]
  struct IStream *v11; // [esp+18h] [ebp-Ch] BYREF
  struct INamedPropertyStore *v12; // [esp+1Ch] [ebp-8h] BYREF
  CImpressionData *v13; // [esp+20h] [ebp-4h] BYREF

  *a4 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)(this - 13),
                              &v13);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v11 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    ActiveSRVImpressionData = CImpressionData::GetFirstPageResponse(v13, &v11);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v5 = v11;
      if ( v11 )
      {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
        v9 = -1;
        v10 = -1;
        ActiveSRVImpressionData = CImpressionData::GetQueryText(v13, &v8);
        if ( ActiveSRVImpressionData >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const unsigned __int16 **)&v8,
               lpString2,
               -1) == 2 )
        {
          v12 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
          ActiveSRVImpressionData = CImpressionData::GetFirstPageQueryParams(v13, &v12);
          if ( ActiveSRVImpressionData >= 0 && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v6, a3, v12, 1) )
          {
            ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this[62], 1);
            if ( ActiveSRVImpressionData >= 0 )
              ActiveSRVImpressionData = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, struct IStream **))v5->QueryInterface)(
                                          v5->QueryInterface,
                                          v5,
                                          &_GUID_0000000c_0000_0000_c000_000000000046,
                                          a4);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return ActiveSRVImpressionData;
}
