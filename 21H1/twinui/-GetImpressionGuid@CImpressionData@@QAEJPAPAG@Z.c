/*
 * XREFs of ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0
 * Callers:
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z @ 0x101F7C10 (-DownloadPrefetchImages@CConnectedSearchShellService@@UAGJPBQBGKPBG@Z.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z @ 0x101F9210 (-LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z.c)
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UAGJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x101F9450 (-LogAppVisibilityChange@CConnectedSearchShellService@@UAGJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FA760 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FAC10 (-LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z @ 0x101FAF50 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FC130 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z @ 0x101FDD5B (-_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z @ 0x101FE5CD (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AAEJPBGPAPAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CImpressionData::GetImpressionGuid(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v3; // ebx
  int v4; // esi

  *a2 = 0;
  v3 = this + 3;
  AcquireSRWLockShared(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[4].Ptr, a2);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v4;
}
