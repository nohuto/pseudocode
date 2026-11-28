/*
 * XREFs of ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x101F9B30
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9cd84152b7868f3f06620ccd45beadf8___ @ 0x101F3957 (Windows--Internal--ComTaskPool--QueueTask__lambda_9cd84152b7868f3f06620ccd45beadf8___.c)
 *     _lambda_9cd84152b7868f3f06620ccd45beadf8_::_lambda_9cd84152b7868f3f06620ccd45beadf8__0 @ 0x101F4AC6 (_lambda_9cd84152b7868f3f06620ccd45beadf8_--_lambda_9cd84152b7868f3f06620ccd45beadf8__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 */

int __thiscall CConnectedSearchShellService::LogDetailViewVisibilityChange(
        void *this,
        int a2,
        volatile signed __int32 *a3,
        volatile signed __int32 *a4,
        volatile signed __int32 *a5,
        int a6)
{
  int v6; // edi
  unsigned __int64 v7; // rax
  volatile signed __int32 **v8; // eax
  volatile signed __int32 *v9; // eax
  bool v11; // [esp+13h] [ebp-5Dh] BYREF
  unsigned __int16 *CurrentViewMode; // [esp+14h] [ebp-5Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-58h] BYREF
  volatile signed __int32 *v14[2]; // [esp+20h] [ebp-50h] BYREF
  volatile signed __int32 *v15; // [esp+28h] [ebp-48h] BYREF
  _BYTE v16[44]; // [esp+2Ch] [ebp-44h] BYREF
  int v17[3]; // [esp+58h] [ebp-18h] BYREF
  char v18; // [esp+64h] [ebp-Ch]

  CurrentViewMode = (unsigned __int16 *)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailsViewVisibilityEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v6 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a2 - 52), &v11);
  if ( v6 >= 0 && !v11 )
  {
    memset(v17, 0, sizeof(v17));
    v18 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v17,
           CurrentViewMode,
           0xFFFFFFFF);
    if ( v6 >= 0 )
    {
      CurrentViewMode = (unsigned __int16 *)CConnectedSearchShellService::_GetCurrentViewMode(a2 - 52);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v7 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = a2 - 52;
      v14[0] = (volatile signed __int32 *)(v7 - 817260544);
      v14[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v7, -817260544) + HIDWORD(v7) - 2712);
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)(a2 - 52));
      v8 = lambda_9cd84152b7868f3f06620ccd45beadf8_::_lambda_9cd84152b7868f3f06620ccd45beadf8__0(
             &v15,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             v17,
             v14,
             &a4,
             (volatile signed __int32 **)&CurrentViewMode,
             &a5);
      v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_9cd84152b7868f3f06620ccd45beadf8___(
             *(_DWORD *)(a2 + 88),
             (int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
      v9 = v15;
      if ( v15 )
      {
        v15 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v9);
      }
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a2 - 52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailsViewVisibilityExit,
      v6);
  return v6;
}
