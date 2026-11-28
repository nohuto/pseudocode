/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA550 (-LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900 (-LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z @ 0x101FAA10 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2e45f9bb8f94159739e58b41d142eedb___ @ 0x101F34DF (Windows--Internal--ComTaskPool--QueueTask__lambda_2e45f9bb8f94159739e58b41d142eedb___.c)
 *     _lambda_2e45f9bb8f94159739e58b41d142eedb_::_lambda_2e45f9bb8f94159739e58b41d142eedb__0 @ 0x101F450C (_lambda_2e45f9bb8f94159739e58b41d142eedb_--_lambda_2e45f9bb8f94159739e58b41d142eedb__0.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QAE_NXZ @ 0x10204C6E (-IsDownloadingTemplates@CTemplateDownloader@@QAE_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z @ 0x1020F6D2 (-SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QAEJ_N0AAUSRV_PERF_TIMESTAMPS@@PA_N22PAPAG@Z @ 0x10210D7F (-GetPerfDataAndMarkLogged@CImpressionData@@QAEJ_N0AAUSRV_PERF_TIMESTAMPS@@PA_N22PAPAG@Z.c)
 *     ?GetScope@CImpressionData@@QAEJPAPAG@Z @ 0x102110DF (-GetScope@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?HasPerfPingBeenLogged@CImpressionData@@QAE_NXZ @ 0x1021111B (-HasPerfPingBeenLogged@CImpressionData@@QAE_NXZ.c)
 */

int __thiscall CConnectedSearchShellService::_LogPerfPing(CConnectedSearchShellService *this, bool a2, bool *a3)
{
  bool *v3; // esi
  int ActiveSRVImpressionData; // edi
  CImpressionData *v6; // esi
  bool HasPerfPingBeenLogged; // al
  unsigned __int16 *v8; // eax
  bool IsDownloadingTemplates; // al
  volatile signed __int32 **v10; // eax
  volatile signed __int32 *v11; // eax
  size_t v13; // [esp-4h] [ebp-144h]
  bool v14; // [esp+11h] [ebp-12Fh] BYREF
  bool v15; // [esp+12h] [ebp-12Eh] BYREF
  bool v16; // [esp+13h] [ebp-12Dh] BYREF
  CImpressionData *v17; // [esp+14h] [ebp-12Ch] BYREF
  volatile signed __int32 *v18; // [esp+18h] [ebp-128h] BYREF
  unsigned __int16 *v19; // [esp+1Ch] [ebp-124h] BYREF
  int v20; // [esp+20h] [ebp-120h]
  int v21; // [esp+24h] [ebp-11Ch]
  char v22; // [esp+28h] [ebp-118h]
  bool v23[4]; // [esp+2Ch] [ebp-114h]
  _BYTE v24[104]; // [esp+30h] [ebp-110h] BYREF
  volatile signed __int32 *v25; // [esp+98h] [ebp-A8h] BYREF
  _BYTE v26[16]; // [esp+9Ch] [ebp-A4h] BYREF
  _BYTE v27[124]; // [esp+ACh] [ebp-94h] BYREF
  unsigned __int16 *v28; // [esp+128h] [ebp-18h] BYREF
  int v29; // [esp+12Ch] [ebp-14h]
  int v30; // [esp+130h] [ebp-10h]
  char v31; // [esp+134h] [ebp-Ch]

  v3 = a3;
  v18 = (volatile signed __int32 *)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPingEventEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v28);
  *v3 = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &v14);
  if ( ActiveSRVImpressionData >= 0 && !v14 )
  {
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v17);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !a2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_NoImpressionGuidForInstrumentation,
          L"LogPerfPing (Complete)");
    }
    else
    {
      v6 = v17;
      HasPerfPingBeenLogged = CImpressionData::HasPerfPingBeenLogged(v17);
      *(_BYTE *)v18 = HasPerfPingBeenLogged;
      if ( !HasPerfPingBeenLogged )
      {
        if ( !a2 )
        {
          v19 = 0;
          v20 = 0;
          v21 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
          v20 = -1;
          v21 = -1;
          CImpressionData::GetScope(v6, &v19);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v8 = v19;
            if ( !v19 )
              v8 = (unsigned __int16 *)&pszDefault;
            McTemplateU0z_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              v8);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        }
        if ( CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || (IsDownloadingTemplates = CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 108)),
              v23[0] = 1,
              !IsDownloadingTemplates) )
        {
          v23[0] = 0;
        }
        LODWORD(v13) = 104;
        memset(v24, 0, v13);
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
        v29 = -1;
        v30 = -1;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    v6,
                                    a2,
                                    v23[0],
                                    (struct SRV_PERF_TIMESTAMPS *)v24,
                                    &v16,
                                    &v15,
                                    &v14,
                                    &v28);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v19 = 0;
          v20 = 0;
          v21 = 0;
          v22 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
          v20 = -1;
          v21 = -1;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v6, &v19);
          if ( ActiveSRVImpressionData >= 0 && !*(_BYTE *)v18 )
          {
            v18 = (volatile signed __int32 *)this;
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this);
            v10 = lambda_2e45f9bb8f94159739e58b41d142eedb_::_lambda_2e45f9bb8f94159739e58b41d142eedb__0(
                    &v25,
                    &v18,
                    (int *)&v19,
                    (int *)&v28,
                    &a2,
                    &v16,
                    &v15,
                    &v14,
                    v24);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_2e45f9bb8f94159739e58b41d142eedb___(
                                        *((_DWORD *)this + 35),
                                        (int)v10);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
            v11 = v25;
            if ( v25 )
            {
              v25 = 0;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v11);
            }
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)this);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
      ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 75), 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPingEventExit,
      ActiveSRVImpressionData);
  return ActiveSRVImpressionData;
}
