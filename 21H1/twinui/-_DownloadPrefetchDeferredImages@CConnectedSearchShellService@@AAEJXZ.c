/*
 * XREFs of ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA550 (-LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900 (-LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z @ 0x102074A9 (-PrefetchDeferredImages@CImageDownloader@@QAEJPBQBGI@Z.c)
 *     ?GetDeferredPrefetchImages@CImpressionData@@QAEXPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x10210B9A (-GetDeferredPrefetchImages@CImpressionData@@QAEXPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 */

int __thiscall CConnectedSearchShellService::_DownloadPrefetchDeferredImages(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // edi
  unsigned int v3; // esi
  unsigned int v4; // ebx
  unsigned __int16 **v5; // edi
  unsigned __int16 **v7; // [esp+Ch] [ebp-1Ch] BYREF
  char v8[4]; // [esp+10h] [ebp-18h]
  int v9; // [esp+14h] [ebp-14h]
  int v10; // [esp+18h] [ebp-10h]
  CConnectedSearchShellService *v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+20h] [ebp-8h]
  CImpressionData *v13; // [esp+24h] [ebp-4h] BYREF

  v11 = this;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v3 = 0;
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v13);
    v12 = ActiveSRVImpressionData;
    if ( ActiveSRVImpressionData >= 0 )
    {
      v7 = 0;
      *(_DWORD *)v8 = 0;
      v9 = 0;
      v10 = 0;
      CImpressionData::GetDeferredPrefetchImages(v13, (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v7);
      v4 = *(_DWORD *)v8;
      if ( *(_DWORD *)v8 )
      {
        v12 = CImageDownloader::PrefetchDeferredImages(
                *((CImageDownloader **)v11 + 111),
                (const unsigned __int16 *const *)v7,
                v8[0]);
        v5 = v7;
        do
          CoTaskMemFree(v5[v3++]);
        while ( v3 < v4 );
        ActiveSRVImpressionData = v12;
      }
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v7);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v7);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  return ActiveSRVImpressionData;
}
