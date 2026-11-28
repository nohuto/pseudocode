/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EAEJPAUIProfferService@@@Z @ 0x101FEDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?UnAdvise@CConnectedSearchShellService@@QAGJXZ @ 0x101FD876 (-UnAdvise@CConnectedSearchShellService@@QAGJXZ.c)
 *     ?Cancel@CAuthenticationManager@@QAEJXZ @ 0x10201400 (-Cancel@CAuthenticationManager@@QAEJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QAEJPAUIImageDownloadedEventHandler@@@Z @ 0x102079ED (-SetImageDownloadedCallback@CImageDownloader@@QAEJPAUIImageDownloadedEventHandler@@@Z.c)
 *     ?Shutdown@CImageDownloader@@QAEXXZ @ 0x10207A1E (-Shutdown@CImageDownloader@@QAEXXZ.c)
 *     ?Unadvise@CConnectedSearchTransport@@QAEXXZ @ 0x102084B7 (-Unadvise@CConnectedSearchTransport@@QAEXXZ.c)
 */

int __thiscall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2)
{
  int v3; // ecx
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  _BYTE v6[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_ServiceTeardown,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( *((_BYTE *)this + 292) )
  {
    CAuthenticationManager::Cancel(*((CAuthenticationManager **)this + 74));
    *((_BYTE *)this + 292) = 0;
  }
  if ( *((_BYTE *)this + 408) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(*((_DWORD *)this + 103)
                                                                                             + 24));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 103);
    *((_BYTE *)this + 408) = 0;
  }
  if ( *((_BYTE *)this + 420) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(*((_DWORD *)this + 106)
                                                                                             + 32));
    CImageDownloader::SetImageDownloadedCallback(*((CImageDownloader **)this + 106), 0);
    CImageDownloader::Shutdown(*((CImageDownloader **)this + 106));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 106);
    *((_BYTE *)this + 420) = 0;
  }
  if ( *((_BYTE *)this + 112) )
  {
    CConnectedSearchTransport::Unadvise(*((CConnectedSearchTransport **)this + 29));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 29);
    *((_BYTE *)this + 112) = 0;
  }
  if ( *((_BYTE *)this + 376) )
  {
    v3 = *((_DWORD *)this + 87);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 36))(
        *(_DWORD *)(*(_DWORD *)v3 + 36),
        *((_DWORD *)this + 87));
    *((_BYTE *)this + 376) = 0;
  }
  if ( *(_QWORD *)((char *)this + 148) )
  {
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 35) + 52);
    v4(v4, *((_DWORD *)this + 35), *((_DWORD *)this + 37), *((_DWORD *)this + 38));
    *((_DWORD *)this + 37) = 0;
    *((_DWORD *)this + 38) = 0;
  }
  CConnectedSearchShellService::UnAdvise((_DWORD *)this - 5);
  return 0;
}
