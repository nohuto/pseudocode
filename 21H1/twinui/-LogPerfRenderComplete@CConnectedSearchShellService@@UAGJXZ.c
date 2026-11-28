/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ @ 0x101FE0D9 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?AreImagesPending@CImpressionData@@QAE_NXZ @ 0x10210B72 (-AreImagesPending@CImpressionData@@QAE_NXZ.c)
 *     ?SetPerfRenderComplete@CImpressionData@@QAEX_K@Z @ 0x10211479 (-SetPerfRenderComplete@CImpressionData@@QAEX_K@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfRenderComplete(void *ecx0, CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v2; // edi
  int ActiveSRVImpressionData; // esi
  bool v5; // [esp+13h] [ebp-1Dh] BYREF
  CImpressionData *v6; // [esp+14h] [ebp-1Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfRenderCompleteEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&SystemTimeAsFileTime);
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v2 = (CConnectedSearchShellService *)((char *)this - 52);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v6);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    CImpressionData::SetPerfRenderComplete(v6, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    if ( !CImpressionData::AreImagesPending(v6) )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v2, 0, &v5);
      if ( ActiveSRVImpressionData >= 0 && !v5 )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v2);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v2);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfRenderCompleteEventExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return ActiveSRVImpressionData;
}
