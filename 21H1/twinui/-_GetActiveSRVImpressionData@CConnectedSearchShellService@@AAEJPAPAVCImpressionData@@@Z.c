/*
 * XREFs of ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC
 * Callers:
 *     _lambda_dc2f1578dabf8d2afc333c912c62d707_::operator() @ 0x101F68E2 (_lambda_dc2f1578dabf8d2afc333c912c62d707_--operator().c)
 *     ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGK@Z @ 0x101F7B70 (-DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGK@Z.c)
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z @ 0x101F7C10 (-DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z.c)
 *     ?GetActiveUrl@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F7F10 (-GetActiveUrl@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAU.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z @ 0x101F9210 (-LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z.c)
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UAGJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x101F9450 (-LogAppVisibilityChange@CConnectedSearchShellService@@UAGJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ @ 0x101F9ED0 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA550 (-LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfImagesLoading@CConnectedSearchShellService@@UAGJXZ @ 0x101FA650 (-LogPerfImagesLoading@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900 (-LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z @ 0x101FAF50 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z.c)
 *     ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UAGJXZ @ 0x101FB040 (-LogPerfWebReadyToRender@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfWebRenderStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FB0B0 (-LogPerfWebRenderStart@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?SetActiveUrl@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD1B0 (-SetActiveUrl@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore@@I@Z @ 0x101FD310 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore.c)
 *     ?SetScope@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD510 (-SetScope@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z @ 0x101FDD5B (-_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall CConnectedSearchShellService::_GetActiveSRVImpressionData(
        CConnectedSearchShellService *this,
        struct CImpressionData **a2)
{
  int v3; // edi
  RTL_SRWLOCK *v4; // ebx
  struct CImpressionData *v5; // eax
  struct CImpressionData *v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *a2 = 0;
  v4 = (RTL_SRWLOCK *)((char *)this + 184);
  v7 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 46);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v7, (int *)this + 47);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0;
    *a2 = v5;
  }
  else
  {
    v3 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v3;
}
