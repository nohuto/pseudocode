/*
 * XREFs of ?LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z @ 0x101F8EC0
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b12c310262cee12a868fabcbe9a1c0d1___ @ 0x101F39BF (Windows--Internal--ComTaskPool--QueueTask__lambda_b12c310262cee12a868fabcbe9a1c0d1___.c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::_lambda_b12c310262cee12a868fabcbe9a1c0d1__0 @ 0x101F4122 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--_lambda_b12c310262cee12a868fabcbe9a1c0d1__0.c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_ @ 0x101F4EF7 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--__lambda_b12c310262cee12a868fabcbe9a1c0d1_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F (-_GetCurrentViewMode@CConnectedSearchShellService@@AAE-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogAppBarClick(
        void *ecx0,
        CConnectedSearchShellService *this,
        struct IItem *a3,
        unsigned __int16 *a4)
{
  int PropertiesFromItem; // edi
  unsigned __int64 v5; // rax
  volatile signed __int32 **v6; // eax
  bool v8; // [esp+0h] [ebp-A8h]
  unsigned __int16 **v9; // [esp+4h] [ebp-A4h]
  unsigned __int16 **v10; // [esp+8h] [ebp-A0h]
  bool v11; // [esp+13h] [ebp-95h] BYREF
  unsigned __int16 *CurrentViewMode; // [esp+14h] [ebp-94h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-90h] BYREF
  int v14; // [esp+20h] [ebp-88h] BYREF
  int v15; // [esp+24h] [ebp-84h]
  int v16; // [esp+28h] [ebp-80h]
  char v17; // [esp+2Ch] [ebp-7Ch]
  int v18; // [esp+30h] [ebp-78h] BYREF
  int v19; // [esp+34h] [ebp-74h]
  int v20; // [esp+38h] [ebp-70h]
  char v21; // [esp+3Ch] [ebp-6Ch]
  volatile signed __int32 *v22[2]; // [esp+40h] [ebp-68h] BYREF
  volatile signed __int32 *v23[18]; // [esp+48h] [ebp-60h] BYREF
  int v24[3]; // [esp+90h] [ebp-18h] BYREF
  char v25; // [esp+9Ch] [ebp-Ch]

  SystemTimeAsFileTime.dwLowDateTime = (DWORD)a3;
  CurrentViewMode = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppBarClickEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 52),
                         &v11);
  if ( PropertiesFromItem >= 0 && !v11 )
  {
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v15 = -1;
    v16 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v19 = -1;
    v20 = -1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem((LoggerHelpers *)&v18, (struct IItem *)&v14, v8, v9, v10);
    if ( PropertiesFromItem >= 0 )
    {
      memset(v24, 0, sizeof(v24));
      v25 = 0;
      PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             v24,
                             CurrentViewMode,
                             0xFFFFFFFF);
      if ( PropertiesFromItem >= 0 )
      {
        CurrentViewMode = (unsigned __int16 *)CConnectedSearchShellService::_GetCurrentViewMode((char *)this - 52);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v5 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
        SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
        v22[0] = (volatile signed __int32 *)(v5 - 817260544);
        v22[1] = (volatile signed __int32 *)(__CFADD__((_DWORD)v5, -817260544) + HIDWORD(v5) - 2712);
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this - 13);
        v6 = lambda_b12c310262cee12a868fabcbe9a1c0d1_::_lambda_b12c310262cee12a868fabcbe9a1c0d1__0(
               v23,
               (volatile signed __int32 **)&SystemTimeAsFileTime,
               &v18,
               &v14,
               v22,
               v24,
               (volatile signed __int32 **)&CurrentViewMode);
        PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_b12c310262cee12a868fabcbe9a1c0d1___(
                               *((_DWORD *)this + 22),
                               (int)v6);
        lambda_b12c310262cee12a868fabcbe9a1c0d1_::__lambda_b12c310262cee12a868fabcbe9a1c0d1_((unsigned int *)v23);
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)this - 52);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppBarClickExit,
      PropertiesFromItem);
  return PropertiesFromItem;
}
