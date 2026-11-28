/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z @ 0x101FAA10
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJXZ @ 0x101FAAF0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ @ 0x101FE0D9 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207BB5 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207C00 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfRequestAbandoned(
        void *ecx0,
        CConnectedSearchShellService *this,
        int a3)
{
  int v3; // ebx
  CImageDownloader *v4; // esi
  bool v6; // [esp+13h] [ebp-1Dh] BYREF
  int v7; // [esp+14h] [ebp-1Ch]
  _BYTE v8[20]; // [esp+18h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfAbandonedEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v3 = CConnectedSearchShellService::_LogPerfPing((CConnectedSearchShellService *)((char *)this - 56), 1, &v6);
  v7 = v3;
  if ( a3 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 32);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 33);
    if ( this != (CConnectedSearchShellService *)-128 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 32);
    v3 = v7;
  }
  if ( CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 56)) >= 0 )
  {
    v4 = (CImageDownloader *)*((_DWORD *)this + 97);
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v4);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v4);
  }
  CConnectedSearchShellService::_DownloadPrefetchTemplates((CConnectedSearchShellService *)((char *)this - 56));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfAbandonedEventExit,
      v3);
  return v3;
}
