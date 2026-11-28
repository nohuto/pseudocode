/*
 * XREFs of ?LogAttributionClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x101F9620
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_021b2ca5f63fb74bc4a14e22f38bfe20___ @ 0x101F3207 (Windows--Internal--ComTaskPool--QueueTask__lambda_021b2ca5f63fb74bc4a14e22f38bfe20___.c)
 *     _lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::_lambda_021b2ca5f63fb74bc4a14e22f38bfe20__0 @ 0x101F4077 (_lambda_021b2ca5f63fb74bc4a14e22f38bfe20_--_lambda_021b2ca5f63fb74bc4a14e22f38bfe20__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogAttributionClick(
        void *this,
        int a2,
        volatile signed __int32 *a3,
        volatile signed __int32 *a4)
{
  int PropertiesFromItem; // edi
  unsigned __int64 v5; // rax
  volatile signed __int32 **v6; // eax
  volatile signed __int32 *v7; // eax
  bool v9; // [esp+0h] [ebp-88h]
  unsigned __int16 **v10; // [esp+4h] [ebp-84h]
  unsigned __int16 **v11; // [esp+8h] [ebp-80h]
  bool v12; // [esp+13h] [ebp-75h] BYREF
  volatile signed __int32 *CurrentViewMode; // [esp+14h] [ebp-74h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-70h] BYREF
  int v15; // [esp+20h] [ebp-68h] BYREF
  int v16; // [esp+24h] [ebp-64h]
  int v17; // [esp+28h] [ebp-60h]
  char v18; // [esp+2Ch] [ebp-5Ch]
  volatile signed __int32 *v19[2]; // [esp+30h] [ebp-58h] BYREF
  volatile signed __int32 *v20; // [esp+38h] [ebp-50h] BYREF
  _BYTE v21[16]; // [esp+3Ch] [ebp-4Ch] BYREF
  _BYTE v22[36]; // [esp+4Ch] [ebp-3Ch] BYREF
  int v23; // [esp+70h] [ebp-18h] BYREF
  int v24; // [esp+74h] [ebp-14h]
  int v25; // [esp+78h] [ebp-10h]
  char v26; // [esp+7Ch] [ebp-Ch]

  CurrentViewMode = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionClickEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v23);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a2 - 52),
                         &v12);
  if ( PropertiesFromItem >= 0 && !v12 )
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    v16 = -1;
    v17 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    v24 = -1;
    v25 = -1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem((LoggerHelpers *)&v23, (struct IItem *)&v15, v9, v10, v11);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = (volatile signed __int32 *)CConnectedSearchShellService::_GetCurrentViewMode(a2 - 52);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v5 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = a2 - 52;
      v19[0] = (volatile signed __int32 *)(v5 - 817260544);
      v19[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v5, -817260544) + HIDWORD(v5) - 2712);
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)(a2 - 52));
      v6 = lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::_lambda_021b2ca5f63fb74bc4a14e22f38bfe20__0(
             &v20,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             &v23,
             &v15,
             v19,
             &a4,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_021b2ca5f63fb74bc4a14e22f38bfe20___(
                             *(_DWORD *)(a2 + 88),
                             (int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
      v7 = v20;
      if ( v20 )
      {
        v20 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v7);
      }
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a2 - 52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionClickExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
