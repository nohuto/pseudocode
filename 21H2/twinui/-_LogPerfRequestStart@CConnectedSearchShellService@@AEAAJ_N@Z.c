/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801AFE80
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AA8F0 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AAF30 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180166750 (McTemplateU0z_EventWriteTransfer.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF34C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF40C (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801AFB20 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801B7BA4 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x1801BAC2C (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BBA0C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BBA80 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C77D0 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        char a2,
        __int64 a3)
{
  DWORD dwHighDateTime; // eax
  bool v6; // al
  bool v7; // al
  unsigned __int16 *v8; // rcx
  CImpressionData *v9; // rcx
  const wchar_t *v10; // r8
  __int64 v11; // r8
  CImageDownloader *v12; // rbx
  bool v14; // [rsp+30h] [rbp-58h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  __int64 v18; // [rsp+50h] [rbp-38h]
  unsigned __int64 v19; // [rsp+58h] [rbp-30h] BYREF
  RTL_SRWLOCK *v20[2]; // [rsp+68h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  CConnectedSearchShellService::_LogPerfPing(this, 1, &v14);
  AcquireSRWLockExclusive((PSRWLOCK)this + 41);
  v20[0] = (RTL_SRWLOCK *)((char *)this + 328);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  v19 = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime);
  *((_QWORD *)this + 44) = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime) / 0x2710 - 11644473600000LL;
  v6 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0
    && CImageDownloader::IsDownloadingImages(*((CImageDownloader **)this + 91));
  *((_BYTE *)this + 393) = v6;
  v7 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 88));
  v8 = 0LL;
  *((_BYTE *)this + 394) = v7;
  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  if ( *((_QWORD *)this + 42) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v9 = (CImpressionData *)*((_QWORD *)this + 42);
    v17 = -1LL;
    v18 = -1LL;
    CImpressionData::GetScope(v9, &v16);
    v8 = v16;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    v10 = (const wchar_t *)&word_1804A34A3[1];
    if ( v8 )
      v10 = v8;
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop,
      v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Perftrack_ConnectedSearch_PageLoad_Start,
        v11,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v19);
  }
  if ( !a2 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
  if ( !a2 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0 )
  {
    v12 = (CImageDownloader *)*((_QWORD *)this + 91);
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v12);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventExit,
      0LL);
  return 0LL;
}
