/*
 * XREFs of ?LogAppInstallState@CConnectedSearchShellService@@UAGJPBG0K@Z @ 0x101F90C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10110280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10110280.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101DAE3D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101DAE3D.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_39ad63d5a229afdf0146145d8357455d___ @ 0x101F3617 (Windows--Internal--ComTaskPool--QueueTask__lambda_39ad63d5a229afdf0146145d8357455d___.c)
 *     _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0 @ 0x101F46A8 (_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_--_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YGJPBGKPAPAG@Z @ 0x1020E32D (-GetTelemetryIdFromAppInstallState@LoggerHelpers@@YGJPBGKPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogAppInstallState(
        CConnectedSearchShellService *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  volatile signed __int32 *v4; // esi
  int TelemetryIdFromAppInstallState; // edi
  volatile signed __int32 **v6; // eax
  volatile signed __int32 *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-70h]
  unsigned int v10; // [esp+4h] [ebp-6Ch]
  unsigned __int16 **v11; // [esp+8h] [ebp-68h]
  bool v12; // [esp+Fh] [ebp-61h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-60h] BYREF
  unsigned __int64 v14; // [esp+18h] [ebp-58h] BYREF
  int v15; // [esp+20h] [ebp-50h] BYREF
  int v16; // [esp+24h] [ebp-4Ch]
  int v17; // [esp+28h] [ebp-48h]
  char v18; // [esp+2Ch] [ebp-44h]
  int v19[3]; // [esp+30h] [ebp-40h] BYREF
  char v20; // [esp+3Ch] [ebp-34h]
  volatile signed __int32 *v21; // [esp+40h] [ebp-30h] BYREF
  _BYTE v22[28]; // [esp+44h] [ebp-2Ch] BYREF
  _BYTE v23[16]; // [esp+60h] [ebp-10h] BYREF

  v4 = (volatile signed __int32 *)((char *)this - 52);
  TelemetryIdFromAppInstallState = CConnectedSearchShellService::_EnsureLoggerInitialized(
                                     (CConnectedSearchShellService *)((char *)this - 52),
                                     &v12);
  if ( TelemetryIdFromAppInstallState >= 0 && !v12 )
  {
    memset(v19, 0, sizeof(v19));
    v20 = 0;
    TelemetryIdFromAppInstallState = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       v19,
                                       a2,
                                       0xFFFFFFFF);
    if ( TelemetryIdFromAppInstallState >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      v16 = -1;
      v17 = -1;
      TelemetryIdFromAppInstallState = LoggerHelpers::GetTelemetryIdFromAppInstallState(
                                         (LoggerHelpers *)&v15,
                                         v9,
                                         v10,
                                         v11);
      if ( TelemetryIdFromAppInstallState >= 0 )
      {
        SystemTimeAsFileTime.dwLowDateTime = (DWORD)this - 52;
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(v4);
        v6 = lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0__0(
               &v21,
               (volatile signed __int32 **)&SystemTimeAsFileTime,
               v19,
               (volatile signed __int32 **)&v14,
               &v15);
        TelemetryIdFromAppInstallState = Windows::Internal::ComTaskPool::QueueTask__lambda_39ad63d5a229afdf0146145d8357455d___(
                                           *((_DWORD *)this + 22),
                                           (int)v6);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
        v7 = v21;
        if ( v21 )
        {
          v21 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v7);
        }
        if ( this != (CConnectedSearchShellService *)52 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((int)v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
  }
  return TelemetryIdFromAppInstallState;
}
