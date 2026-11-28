/*
 * XREFs of ?LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x101F9940
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fe3bc93819beaee06460d10a2504a6db___ @ 0x101F3E36 (Windows--Internal--ComTaskPool--QueueTask__lambda_fe3bc93819beaee06460d10a2504a6db___.c)
 *     _lambda_fe3bc93819beaee06460d10a2504a6db_::_lambda_fe3bc93819beaee06460d10a2504a6db__0 @ 0x101F4DBF (_lambda_fe3bc93819beaee06460d10a2504a6db_--_lambda_fe3bc93819beaee06460d10a2504a6db__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogDetailArrowClick(
        void *this,
        int a2,
        volatile signed __int32 *a3,
        volatile signed __int32 *a4,
        volatile signed __int32 *a5,
        volatile signed __int32 *a6,
        int a7)
{
  int PropertiesFromItem; // edi
  unsigned __int64 v8; // rax
  volatile signed __int32 **v9; // eax
  volatile signed __int32 *v10; // eax
  bool v12; // [esp+0h] [ebp-98h]
  unsigned __int16 **v13; // [esp+4h] [ebp-94h]
  unsigned __int16 **v14; // [esp+8h] [ebp-90h]
  bool v15; // [esp+13h] [ebp-85h] BYREF
  volatile signed __int32 *CurrentViewMode; // [esp+14h] [ebp-84h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-80h] BYREF
  int v18; // [esp+20h] [ebp-78h] BYREF
  int v19; // [esp+24h] [ebp-74h]
  int v20; // [esp+28h] [ebp-70h]
  char v21; // [esp+2Ch] [ebp-6Ch]
  volatile signed __int32 *v22[2]; // [esp+30h] [ebp-68h] BYREF
  volatile signed __int32 *v23; // [esp+38h] [ebp-60h] BYREF
  _BYTE v24[16]; // [esp+3Ch] [ebp-5Ch] BYREF
  _BYTE v25[52]; // [esp+4Ch] [ebp-4Ch] BYREF
  int v26; // [esp+80h] [ebp-18h] BYREF
  int v27; // [esp+84h] [ebp-14h]
  int v28; // [esp+88h] [ebp-10h]
  char v29; // [esp+8Ch] [ebp-Ch]

  CurrentViewMode = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailArrowClickEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v26);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a2 - 52),
                         &v15);
  if ( PropertiesFromItem >= 0 && !v15 )
  {
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v19 = -1;
    v20 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
    v27 = -1;
    v28 = -1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(
                           (LoggerHelpers *)&v26,
                           (struct IItem *)&v18,
                           v12,
                           v13,
                           v14);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = (volatile signed __int32 *)CConnectedSearchShellService::_GetCurrentViewMode(a2 - 52);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v8 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = a2 - 52;
      v22[0] = (volatile signed __int32 *)(v8 - 817260544);
      v22[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v8, -817260544) + HIDWORD(v8) - 2712);
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)(a2 - 52));
      v9 = lambda_fe3bc93819beaee06460d10a2504a6db_::_lambda_fe3bc93819beaee06460d10a2504a6db__0(
             &v23,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             &v26,
             &v18,
             &a4,
             v22,
             &a5,
             &a6,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_fe3bc93819beaee06460d10a2504a6db___(
                             *(_DWORD *)(a2 + 88),
                             (int)v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
      v10 = v23;
      if ( v23 )
      {
        v23 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v10);
      }
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a2 - 52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailArrowClickExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
