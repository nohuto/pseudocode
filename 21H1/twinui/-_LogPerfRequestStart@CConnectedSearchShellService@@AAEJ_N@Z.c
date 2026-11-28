/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FA740 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FABF0 (-LogPerfRequestStart@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QAE_NXZ @ 0x10204C6E (-IsDownloadingTemplates@CTemplateDownloader@@QAE_NXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QAE_NXZ @ 0x1020722C (-IsDownloadingImages@CImageDownloader@@QAE_NXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207BB5 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207C00 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 *     ?GetScope@CImpressionData@@QAEJPAPAG@Z @ 0x102110DF (-GetScope@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchShellService::_LogPerfRequestStart(CConnectedSearchShellService *this, bool a2)
{
  unsigned __int64 v3; // rax
  bool v4; // al
  bool v5; // al
  unsigned __int16 *v6; // ecx
  CImpressionData *v7; // ecx
  int v8; // ecx
  CImageDownloader *v9; // esi
  bool v11; // [esp+7h] [ebp-25h] BYREF
  _BYTE v12[16]; // [esp+8h] [ebp-24h] BYREF
  _BYTE v13[4]; // [esp+18h] [ebp-14h] BYREF
  unsigned __int16 *v14; // [esp+1Ch] [ebp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+20h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfRequestStartEventEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  CConnectedSearchShellService::_LogPerfPing(this, 1, &v11);
  AcquireSRWLockExclusive((PSRWLOCK)this + 46);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
  *((_DWORD *)this + 50) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
  *((_DWORD *)this + 51) = __CFADD__((_DWORD)v3, -817260544) + HIDWORD(v3) - 2712;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  v4 = CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0
    && CImageDownloader::IsDownloadingImages(*((CImageDownloader **)this + 111));
  *((_BYTE *)this + 241) = v4;
  v5 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 108));
  *((_BYTE *)this + 242) = v5;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  v6 = 0;
  SystemTimeAsFileTime.dwHighDateTime = 0;
  v14 = 0;
  if ( *((_DWORD *)this + 47) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v7 = (CImpressionData *)*((_DWORD *)this + 47);
    SystemTimeAsFileTime.dwLowDateTime = -1;
    SystemTimeAsFileTime.dwHighDateTime = -1;
    CImpressionData::GetScope(v7, &v14);
    v6 = v14;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    if ( !v6 )
      v6 = (unsigned __int16 *)&pszDefault;
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&Perftrack_ConnectedSearch_PageLoadAbandoned_Stop,
      v6);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&Perftrack_ConnectedSearch_PageLoad_Start,
        v8,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
  }
  if ( !a2 )
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 47);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  if ( this != (CConnectedSearchShellService *)-184 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 46);
  if ( !a2 && CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0 )
  {
    v9 = (CImageDownloader *)*((_DWORD *)this + 111);
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v9);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v9);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfRequestStartEventExit,
      0);
  return 0;
}
