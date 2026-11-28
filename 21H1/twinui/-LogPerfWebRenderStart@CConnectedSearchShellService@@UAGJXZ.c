/*
 * XREFs of ?LogPerfWebRenderStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FB0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?SetPerfWebRenderStart@CImpressionData@@QAEX_K@Z @ 0x10211509 (-SetPerfWebRenderStart@CImpressionData@@QAEX_K@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogPerfWebRenderStart(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // esi
  _FILETIME SystemTimeAsFileTime; // [esp+4h] [ebp-Ch] BYREF
  CImpressionData *v4; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v4);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    CImpressionData::SetPerfWebRenderStart(v4, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return ActiveSRVImpressionData;
}
