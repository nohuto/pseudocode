/*
 * XREFs of ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x101F97F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4628642603fe7c9056f0ceea024bb76b___ @ 0x101F36E7 (Windows--Internal--ComTaskPool--QueueTask__lambda_4628642603fe7c9056f0ceea024bb76b___.c)
 *     _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a__0 @ 0x101F47D4 (_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_--_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 */

int __thiscall CConnectedSearchShellService::LogAttributionVisibilityChange(
        void *this,
        int a2,
        volatile signed __int32 *a3,
        volatile signed __int32 *a4)
{
  int v4; // edi
  unsigned __int64 v5; // rax
  volatile signed __int32 **v6; // eax
  volatile signed __int32 *v7; // eax
  volatile signed __int32 *v9; // [esp+Ch] [ebp-54h] BYREF
  _BYTE v10[36]; // [esp+10h] [ebp-50h] BYREF
  volatile signed __int32 *v11[2]; // [esp+34h] [ebp-2Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+3Ch] [ebp-24h] BYREF
  unsigned __int16 *CurrentViewMode; // [esp+44h] [ebp-1Ch] BYREF
  bool v14; // [esp+4Bh] [ebp-15h] BYREF
  int v15[3]; // [esp+4Ch] [ebp-14h] BYREF
  char v16; // [esp+58h] [ebp-8h]

  CurrentViewMode = (unsigned __int16 *)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionVisibilityEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a2 - 52), &v14);
  if ( v4 >= 0 && !v14 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v15,
           CurrentViewMode,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      CurrentViewMode = (unsigned __int16 *)CConnectedSearchShellService::_GetCurrentViewMode(a2 - 52);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v5 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwHighDateTime = a2 - 52;
      v11[0] = (volatile signed __int32 *)(v5 - 817260544);
      v11[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v5, -817260544) + HIDWORD(v5) - 2712);
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)(a2 - 52));
      v6 = lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a__0(
             &v9,
             (volatile signed __int32 **)&SystemTimeAsFileTime.dwHighDateTime,
             v15,
             v11,
             &a4,
             (volatile signed __int32 **)&CurrentViewMode);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_4628642603fe7c9056f0ceea024bb76b___(
             *(_DWORD *)(a2 + 88),
             (int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
      v7 = v9;
      if ( v9 )
      {
        v9 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v7);
      }
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a2 - 52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionVisibilityExit,
      v4);
  return v4;
}
