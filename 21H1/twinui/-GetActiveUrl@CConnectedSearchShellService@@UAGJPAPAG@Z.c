/*
 * XREFs of ?GetActiveUrl@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F7F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?GetQueryUrl@CImpressionData@@QAEJPAPAG@Z @ 0x102110A3 (-GetQueryUrl@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetActiveUrl(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v4);
  if ( ActiveSRVImpressionData >= 0 )
    ActiveSRVImpressionData = CImpressionData::GetQueryUrl(v4, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return ActiveSRVImpressionData;
}
