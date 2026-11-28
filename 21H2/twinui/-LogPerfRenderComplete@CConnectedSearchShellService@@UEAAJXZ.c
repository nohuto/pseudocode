/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AAB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AEE68 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF0FC (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801AF990 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801AFB20 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?AreImagesPending@CImpressionData@@QEAA_NXZ @ 0x1801C7110 (-AreImagesPending@CImpressionData@@QEAA_NXZ.c)
 *     ?SetPerfRenderComplete@CImpressionData@@QEAAX_K@Z @ 0x1801C7E00 (-SetPerfRenderComplete@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  CConnectedSearchShellService *v4; // rdi
  int ActiveSRVImpressionData; // ebx
  bool v7; // [rsp+30h] [rbp-38h] BYREF
  CImpressionData *v8; // [rsp+38h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-28h] BYREF
  _FILETIME v10; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v10);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v8);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = SystemTimeAsFileTime;
    CImpressionData::SetPerfRenderComplete(v8, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    if ( !CImpressionData::AreImagesPending(v8) )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v4, 0, &v7);
      if ( ActiveSRVImpressionData >= 0 && !v7 )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v4);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v4);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ActiveSRVImpressionData;
}
