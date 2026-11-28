/*
 * XREFs of ?SetActiveUrl@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?SetQueryUrl@CImpressionData@@QAEJPBG@Z @ 0x102115A0 (-SetQueryUrl@CImpressionData@@QAEJPBG@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetActiveUrl(CConnectedSearchShellService *this, unsigned __int16 *a2)
{
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v4);
  if ( ActiveSRVImpressionData >= 0 )
    ActiveSRVImpressionData = CImpressionData::SetQueryUrl(v4, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return ActiveSRVImpressionData;
}
