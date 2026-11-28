/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801AFB20
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AA670 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AAB80 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801AACD0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801AFE80 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800935B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800935B0.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180166750 (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18017F984 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18017F984.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ffff5eae1ed0875094e404b233844f68___ @ 0x1801A1B44 (Windows--Internal--ComTaskPool--QueueTask__lambda_ffff5eae1ed0875094e404b233844f68___.c)
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::_lambda_ffff5eae1ed0875094e404b233844f68__0 @ 0x1801A32D4 (_lambda_ffff5eae1ed0875094e404b233844f68_--_lambda_ffff5eae1ed0875094e404b233844f68__0.c)
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::__lambda_ffff5eae1ed0875094e404b233844f68_ @ 0x1801A37E4 (_lambda_ffff5eae1ed0875094e404b233844f68_--__lambda_ffff5eae1ed0875094e404b233844f68_.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF34C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801AF4CC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801AF990 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801B7BA4 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C56B4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C7338 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801C7478 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C77D0 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?HasPerfPingBeenLogged@CImpressionData@@QEAA_NXZ @ 0x1801C7838 (-HasPerfPingBeenLogged@CImpressionData@@QEAA_NXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(CConnectedSearchShellService *this, bool a2, bool *a3)
{
  bool v6; // r12
  int ActiveSRVImpressionData; // edi
  bool HasPerfPingBeenLogged; // al
  unsigned __int16 *v9; // r8
  volatile int *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  bool v16; // [rsp+50h] [rbp-B0h] BYREF
  bool v17; // [rsp+51h] [rbp-AFh] BYREF
  bool v18[6]; // [rsp+52h] [rbp-AEh] BYREF
  bool v19[8]; // [rsp+58h] [rbp-A8h] BYREF
  CImpressionData *v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  char v24; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  char v28; // [rsp+A0h] [rbp-60h]
  _BYTE v29[112]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30[24]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v31; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v32; // [rsp+1E8h] [rbp+E8h]
  __int64 v33; // [rsp+1F0h] [rbp+F0h]

  v19[0] = a2;
  v6 = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventEnter,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v31);
  *a3 = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &v16);
  if ( ActiveSRVImpressionData >= 0 && !v16 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v20);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !a2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_NoImpressionGuidForInstrumentation,
          L"LogPerfPing (Complete)");
    }
    else
    {
      HasPerfPingBeenLogged = CImpressionData::HasPerfPingBeenLogged(v20);
      *a3 = HasPerfPingBeenLogged;
      if ( !HasPerfPingBeenLogged )
      {
        if ( !a2 )
        {
          v31 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
          v32 = -1LL;
          v33 = -1LL;
          CImpressionData::GetScope(v20, &v31);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v9 = (unsigned __int16 *)&word_1804A34A3[1];
            if ( v31 )
              v9 = v31;
            McTemplateU0z_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              v9);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || !CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 88)) )
        {
          v6 = 0;
        }
        memset_0(v29, 0, 0x68uLL);
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    v20,
                                    a2,
                                    v6,
                                    (struct SRV_PERF_TIMESTAMPS *)v29,
                                    v18,
                                    &v17,
                                    &v16,
                                    &v25);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v20, &v21);
          if ( ActiveSRVImpressionData >= 0 && !*a3 )
          {
            v31 = (unsigned __int16 *)this;
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
                (__int64)this,
                v10);
            v11 = lambda_ffff5eae1ed0875094e404b233844f68_::_lambda_ffff5eae1ed0875094e404b233844f68__0(
                    (__int64)v30,
                    (volatile int *)&v31,
                    (__int64 *)&v21,
                    (__int64 *)&v25,
                    v19,
                    v18,
                    &v17,
                    &v16,
                    (__int64)v29);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_ffff5eae1ed0875094e404b233844f68___(
                                        v13,
                                        v12,
                                        *((_DWORD *)this + 68),
                                        v11);
            lambda_ffff5eae1ed0875094e404b233844f68_::__lambda_ffff5eae1ed0875094e404b233844f68_(v30);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
                (__int64)this,
                v14);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
      ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 62), 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventExit,
      (unsigned int)ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
