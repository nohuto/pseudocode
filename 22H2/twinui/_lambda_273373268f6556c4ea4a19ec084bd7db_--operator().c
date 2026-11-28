/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801B84E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run @ 0x1801B9480 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801648A8 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B8B44 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801B9AEC (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801B9BB0 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B9D6C (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

int __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // edi
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const wchar_t **)(a1 + 8));
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v5 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
               *(CImageDownloader **)a1,
               *(struct CImageDownloadTaskGroup **)(a1 + 40));
    v5 = result;
    if ( result >= 0 )
    {
      v5 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 56LL) + 232LL))(
                 *(_QWORD *)(*(_QWORD *)a1 + 56LL),
                 *(_QWORD *)(a1 + 8));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0zq_EventWriteTransfer(
               v3,
               &ConnectedSearch_ImageDownloaderPreFetchTaskStop,
               *(const wchar_t **)(a1 + 8),
               v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_DownloadPrefetchImages_Stop,
             v4,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v6);
  return result;
}
