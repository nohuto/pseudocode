/*
 * XREFs of ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B
 * Callers:
 *     ?StartImagePrefetch@CConnectedSearchShellService@@UAGJXZ @ 0x101FD860 (-StartImagePrefetch@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z @ 0x10207544 (-PrefetchImages@CImageDownloader@@QAEJPBQBGIPBG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetPrefetchImages@CImpressionData@@QAEXPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x10211003 (-GetPrefetchImages@CImpressionData@@QAEXPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QAEX_N@Z @ 0x10211573 (-SetPrefetchImagesPending@CImpressionData@@QAEX_N@Z.c)
 */

int __thiscall CConnectedSearchShellService::_DownloadPrefetchImages(CConnectedSearchShellService *this)
{
  int v2; // ecx
  int ActiveSRVImpressionData; // ebx
  unsigned int v4; // edi
  CImpressionData *v5; // esi
  int v6; // ecx
  unsigned __int16 **v7; // ebx
  CImpressionData *v9; // [esp+10h] [ebp-40h] BYREF
  int v10; // [esp+14h] [ebp-3Ch]
  unsigned __int16 *v11; // [esp+18h] [ebp-38h] BYREF
  int v12; // [esp+1Ch] [ebp-34h]
  int v13; // [esp+20h] [ebp-30h]
  CConnectedSearchShellService *v14; // [esp+24h] [ebp-2Ch]
  unsigned __int16 **v15; // [esp+28h] [ebp-28h] BYREF
  char v16[4]; // [esp+2Ch] [ebp-24h]
  int v17; // [esp+30h] [ebp-20h]
  int v18; // [esp+34h] [ebp-1Ch]
  _BYTE v19[20]; // [esp+38h] [ebp-18h] BYREF

  v14 = this;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectedSearch_DownloadPrefetchImages_Start,
        v2,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v15);
    v4 = 0;
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v9);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v5 = v9;
      CImpressionData::SetPrefetchImagesPending(v9, 1);
      v11 = 0;
      v12 = 0;
      v13 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
      v12 = -1;
      v13 = -1;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v5, &v11);
      v10 = ActiveSRVImpressionData;
      if ( ActiveSRVImpressionData >= 0 )
      {
        v15 = 0;
        *(_DWORD *)v16 = 0;
        v17 = 0;
        v18 = 0;
        CImpressionData::GetPrefetchImages(v5, (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v15);
        if ( *(_DWORD *)v16 )
        {
          ActiveSRVImpressionData = CImageDownloader::PrefetchImages(
                                      *((CImageDownloader **)v14 + 111),
                                      (const unsigned __int16 *const *)v15,
                                      v16[0],
                                      v11);
          v10 = ActiveSRVImpressionData;
          if ( ActiveSRVImpressionData < 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McGenEventWrite_EventWriteTransfer(
                (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (const EVENT_DESCRIPTOR *)&ConnectedSearch_DownloadPrefetchImages_Stop,
                v6,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v19);
            CImpressionData::SetPrefetchImagesPending(v5, 0);
          }
          if ( *(_DWORD *)v16 )
          {
            v7 = v15;
            do
              CoTaskMemFree(v7[v4++]);
            while ( v4 < *(_DWORD *)v16 );
            ActiveSRVImpressionData = v10;
          }
        }
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v15);
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  return ActiveSRVImpressionData;
}
