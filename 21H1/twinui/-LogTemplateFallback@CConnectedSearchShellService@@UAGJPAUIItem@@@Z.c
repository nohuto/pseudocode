/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UAGJPAUIItem@@@Z @ 0x101FBF80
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7294a512da4f3adea0027a41d6ab3116___ @ 0x101F381F (Windows--Internal--ComTaskPool--QueueTask__lambda_7294a512da4f3adea0027a41d6ab3116___.c)
 *     _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0 @ 0x101F46A8 (_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_--_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogTemplateFallback(
        void *ecx0,
        CConnectedSearchShellService *this,
        struct IItem *a3)
{
  int PropertiesFromItem; // edi
  unsigned __int64 v4; // rax
  volatile signed __int32 **v5; // eax
  volatile signed __int32 *v6; // eax
  bool v8; // [esp+0h] [ebp-78h]
  unsigned __int16 **v9; // [esp+4h] [ebp-74h]
  unsigned __int16 **v10; // [esp+8h] [ebp-70h]
  bool v11; // [esp+Fh] [ebp-69h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-68h] BYREF
  int v13; // [esp+18h] [ebp-60h] BYREF
  int v14; // [esp+1Ch] [ebp-5Ch]
  int v15; // [esp+20h] [ebp-58h]
  char v16; // [esp+24h] [ebp-54h]
  volatile signed __int32 *v17[2]; // [esp+28h] [ebp-50h] BYREF
  volatile signed __int32 *v18; // [esp+30h] [ebp-48h] BYREF
  _BYTE v19[28]; // [esp+34h] [ebp-44h] BYREF
  _BYTE v20[16]; // [esp+50h] [ebp-28h] BYREF
  int v21; // [esp+60h] [ebp-18h] BYREF
  int v22; // [esp+64h] [ebp-14h]
  int v23; // [esp+68h] [ebp-10h]
  char v24; // [esp+6Ch] [ebp-Ch]

  SystemTimeAsFileTime.dwLowDateTime = (DWORD)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateFallbackEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v21);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 52),
                         &v11);
  if ( PropertiesFromItem >= 0 && !v11 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v14 = -1;
    v15 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    v22 = -1;
    v23 = -1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem((LoggerHelpers *)&v21, (struct IItem *)&v13, v8, v9, v10);
    if ( PropertiesFromItem >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v4 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
      v17[0] = (volatile signed __int32 *)(v4 - 817260544);
      v17[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v4, -817260544) + HIDWORD(v4) - 2712);
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this - 13);
      v5 = lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0(
             &v18,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             &v21,
             v17,
             &v13);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_7294a512da4f3adea0027a41d6ab3116___(
                             *((_DWORD *)this + 22),
                             (int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
      v6 = v18;
      if ( v18 )
      {
        v18 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v6);
      }
      if ( this != (CConnectedSearchShellService *)52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)this - 52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateFallbackEventExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
