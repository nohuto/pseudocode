/*
 * XREFs of ?LogWebLayoutChange@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x101FC420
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_df497273fb7d591ec80ead6f631618d5___ @ 0x101F3BC7 (Windows--Internal--ComTaskPool--QueueTask__lambda_df497273fb7d591ec80ead6f631618d5___.c)
 *     _lambda_df497273fb7d591ec80ead6f631618d5_::_lambda_df497273fb7d591ec80ead6f631618d5__0 @ 0x101F4BA8 (_lambda_df497273fb7d591ec80ead6f631618d5_--_lambda_df497273fb7d591ec80ead6f631618d5__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogWebLayoutChange(
        void *this,
        int a2,
        DWORD a3,
        volatile signed __int32 *a4)
{
  int PropertiesFromItem; // edi
  unsigned __int64 v5; // rax
  volatile signed __int32 **v6; // eax
  volatile signed __int32 *v7; // eax
  bool v9; // [esp+0h] [ebp-80h]
  unsigned __int16 **v10; // [esp+4h] [ebp-7Ch]
  unsigned __int16 **v11; // [esp+8h] [ebp-78h]
  bool v12; // [esp+Fh] [ebp-71h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-70h] BYREF
  int v14; // [esp+18h] [ebp-68h] BYREF
  int v15; // [esp+1Ch] [ebp-64h]
  int v16; // [esp+20h] [ebp-60h]
  char v17; // [esp+24h] [ebp-5Ch]
  volatile signed __int32 *v18[2]; // [esp+28h] [ebp-58h] BYREF
  volatile signed __int32 *v19; // [esp+30h] [ebp-50h] BYREF
  _BYTE v20[28]; // [esp+34h] [ebp-4Ch] BYREF
  _BYTE v21[24]; // [esp+50h] [ebp-30h] BYREF
  int v22; // [esp+68h] [ebp-18h] BYREF
  int v23; // [esp+6Ch] [ebp-14h]
  int v24; // [esp+70h] [ebp-10h]
  char v25; // [esp+74h] [ebp-Ch]

  SystemTimeAsFileTime.dwLowDateTime = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogWebLayoutEventEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v22);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a2 - 52),
                         &v12);
  if ( PropertiesFromItem >= 0 && !v12 )
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v15 = -1;
    v16 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
    v23 = -1;
    v24 = -1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem((LoggerHelpers *)&v22, (struct IItem *)&v14, v9, v10, v11);
    if ( PropertiesFromItem >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v5 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
      SystemTimeAsFileTime.dwLowDateTime = a2 - 52;
      v18[0] = (volatile signed __int32 *)(v5 - 817260544);
      v18[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v5, -817260544) + HIDWORD(v5) - 2712);
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)(a2 - 52));
      v6 = lambda_df497273fb7d591ec80ead6f631618d5_::_lambda_df497273fb7d591ec80ead6f631618d5__0(
             &v19,
             (volatile signed __int32 **)&SystemTimeAsFileTime,
             &v22,
             v18,
             &v14,
             &a4);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_df497273fb7d591ec80ead6f631618d5___(
                             *(_DWORD *)(a2 + 88),
                             (int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
      v7 = v19;
      if ( v19 )
      {
        v19 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v7);
      }
      if ( a2 != 52 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a2 - 52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogWebLayoutEventExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
