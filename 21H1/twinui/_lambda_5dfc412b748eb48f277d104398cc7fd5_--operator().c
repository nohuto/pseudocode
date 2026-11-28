/*
 * XREFs of _lambda_5dfc412b748eb48f277d104398cc7fd5_::operator() @ 0x10206B8C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dfc412b748eb48f277d104398cc7fd5___::Run @ 0x10207710 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dfc412b748eb48f277d104398cc7fd5___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QAEJXZ @ 0x10207088 (-DownloadImages@CImageDownloadTaskGroup@@QAEJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AAEJXZ @ 0x10207B87 (-_CheckIfShutdown@CImageDownloader@@AAEJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207C00 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEJPAVCImageDownloadTaskGroup@@@Z @ 0x10207D33 (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEJPAVCImageDownloadTaskGroup@@@Z.c)
 */

int __thiscall lambda_5dfc412b748eb48f277d104398cc7fd5_::operator()(int this)
{
  int result; // eax
  int v3; // ecx
  char v4; // bl
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const unsigned __int16 **)(this + 4));
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)this);
  v4 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
               *(CImageDownloader **)this,
               *(struct CImageDownloadTaskGroup **)(this + 20));
    v4 = result;
    if ( result >= 0 )
    {
      v4 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(this + 20));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)this);
      result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)this + 32) + 116))(
                 *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 32) + 116),
                 *(_DWORD *)(*(_DWORD *)this + 32),
                 *(_DWORD *)(this + 4));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0zq_EventWriteTransfer(
               v3,
               (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderPreFetchTaskStop,
               *(const unsigned __int16 **)(this + 4),
               v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (const EVENT_DESCRIPTOR *)&ConnectedSearch_DownloadPrefetchImages_Stop,
             v3,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v5);
  return result;
}
