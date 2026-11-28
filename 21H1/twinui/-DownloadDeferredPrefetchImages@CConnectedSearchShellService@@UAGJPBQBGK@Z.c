/*
 * XREFs of ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGK@Z @ 0x101F7B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?SetDeferredPrefetchImages@CImpressionData@@QAEJPBQBGK@Z @ 0x102111DF (-SetDeferredPrefetchImages@CImpressionData@@QAEJPBQBGK@Z.c)
 */

int __stdcall CConnectedSearchShellService::DownloadDeferredPrefetchImages(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2,
        unsigned int a3)
{
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 76),
                              &v5);
  if ( ActiveSRVImpressionData >= 0 )
    ActiveSRVImpressionData = CImpressionData::SetDeferredPrefetchImages(v5, (const unsigned __int16 *const *)a2, a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return ActiveSRVImpressionData;
}
