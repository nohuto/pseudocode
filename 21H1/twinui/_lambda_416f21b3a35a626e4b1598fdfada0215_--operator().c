/*
 * XREFs of _lambda_416f21b3a35a626e4b1598fdfada0215_::operator() @ 0x10206AEA
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_416f21b3a35a626e4b1598fdfada0215___::Run @ 0x102076F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_416f21b3a35a626e4b1598fdfada0215___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QAEJXZ @ 0x10207088 (-DownloadImages@CImageDownloadTaskGroup@@QAEJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AAEJXZ @ 0x10207B87 (-_CheckIfShutdown@CImageDownloader@@AAEJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207BB5 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEJPAVCImageDownloadTaskGroup@@@Z @ 0x10207CF1 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEJPAVCImageDownloadTaskGroup@.c)
 */

signed int __thiscall lambda_416f21b3a35a626e4b1598fdfada0215_::operator()(CImageDownloader **this)
{
  signed int result; // eax
  char v3; // di
  _BYTE v4[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  result = CImageDownloader::_CheckIfShutdown(*this);
  v3 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(*this, this[1]);
    v3 = result;
    if ( result >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(this[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*this);
      result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)*this + 8) + 116))(
                 *(_DWORD *)(**((_DWORD **)*this + 8) + 116),
                 *((_DWORD *)*this + 8),
                 0);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0q_EventWriteTransfer(
             (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (const EVENT_DESCRIPTOR *)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v3);
  return result;
}
