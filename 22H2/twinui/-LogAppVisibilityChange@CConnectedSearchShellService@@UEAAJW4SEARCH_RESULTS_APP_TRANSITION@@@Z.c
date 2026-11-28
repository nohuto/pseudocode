/*
 * XREFs of ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1801A7370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180093200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180093200.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180131BD4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18017DA24 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18017DA24.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___ @ 0x18019F78C (Windows--Internal--ComTaskPool--QueueTask__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___.c)
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_ @ 0x1801A0D68 (_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_--_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801AD5FC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801ADAC0 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C5468 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppVisibilityChange(__int64 a1, int a2, __int64 a3)
{
  int ActiveSRVImpressionData; // edi
  RTL_SRWLOCK *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  __int64 v11; // rcx
  bool v13; // [rsp+30h] [rbp-49h] BYREF
  struct CImpressionData *v14; // [rsp+38h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+58h] [rbp-21h]
  __int64 v19; // [rsp+60h] [rbp-19h]
  char v20; // [rsp+68h] [rbp-11h]
  __int64 v21; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v22[48]; // [rsp+78h] [rbp-1h] BYREF
  RTL_SRWLOCK *v23[2]; // [rsp+A8h] [rbp+2Fh] BYREF

  v16 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppVisibilityEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(
                              (CConnectedSearchShellService *)(a1 - 104),
                              &v13);
  if ( ActiveSRVImpressionData >= 0 && !v13 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                (CConnectedSearchShellService *)(a1 - 104),
                                &v14);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v14, &v17);
      if ( ActiveSRVImpressionData >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 376));
        v23[0] = (RTL_SRWLOCK *)(a1 + 376);
        *(_DWORD *)(a1 + 388) = a2;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v23[0] = (RTL_SRWLOCK *)SystemTimeAsFileTime;
        SystemTimeAsFileTime = (_FILETIME)(a1 - 104);
        v6 = (RTL_SRWLOCK *)((unsigned __int64)v23[0] / 0x2710 - 11644473600000LL);
        v23[0] = v6;
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
            a1 - 104,
            (volatile int *)v6);
        v7 = lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_(
               (__int64)&v21,
               (volatile int *)&SystemTimeAsFileTime,
               (__int64 *)&v17,
               (__int64 *)v23,
               &v16);
        ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___(
                                    v9,
                                    v8,
                                    *(_DWORD *)(a1 + 168),
                                    v7);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        v11 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            v11,
            v10);
        }
        if ( a1 != 104 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
            a1 - 104,
            v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppVisibilityEventExit,
      (unsigned int)ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
