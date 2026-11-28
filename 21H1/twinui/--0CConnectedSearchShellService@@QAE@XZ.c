/*
 * XREFs of ??0CConnectedSearchShellService@@QAE@XZ @ 0x10110335
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10110223 (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ??0?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x10110606 (--0-$EventSource@UIImageDownloadedEventHandler@@U-$InvokeModeOptions@$0-1@WRL@Microsoft@@@WRL@Mi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10110626 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_10110626.c)
 */

CConnectedSearchShellService *__thiscall CConnectedSearchShellService::CConnectedSearchShellService(
        CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::`vftable';
  *((_DWORD *)this + 5) = &CConnectedSearchShellService::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &CConnectedSearchShellService::`vftable'{for `IConnectedSearchLogger'};
  *((_DWORD *)this + 14) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>'};
  *((_DWORD *)this + 15) = &CConnectedSearchShellService::`vftable'{for `IConnectedSearchContextManager'};
  *((_DWORD *)this + 16) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>'};
  *((_DWORD *)this + 17) = &CConnectedSearchShellService::`vftable'{for `IConnectedSearchSettingsManager'};
  *((_DWORD *)this + 18) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>'};
  *((_DWORD *)this + 19) = &CConnectedSearchShellService::`vftable'{for `IConnectedSearchImageDownloader'};
  *((_DWORD *)this + 20) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchZeroInputCache>'};
  *((_DWORD *)this + 22) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 23) = &CConnectedSearchShellService::`vftable'{for `Windows::Networking::Connectivity::INetworkStatusChangedEventHandler'};
  *((_DWORD *)this + 24) = &CConnectedSearchShellService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImageDownloadedEventHandler>'};
  *((_DWORD *)this + 26) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>>,Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 32);
  *((_BYTE *)this + 132) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_WORD *)this + 76) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  InitializeSRWLock((PSRWLOCK)this + 44);
  *((_BYTE *)this + 180) = 0;
  InitializeSRWLock((PSRWLOCK)this + 46);
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_WORD *)this + 120) = 0;
  *((_BYTE *)this + 242) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_BYTE *)this + 260) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  InitializeSRWLock((PSRWLOCK)this + 72);
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 1;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  InitializeSRWLock((PSRWLOCK)this + 77);
  *((_BYTE *)this + 312) = 0;
  *((_DWORD *)this + 79) = 0;
  InitializeSRWLock((PSRWLOCK)this + 80);
  *((_BYTE *)this + 324) = 0;
  InitializeSRWLock((PSRWLOCK)this + 82);
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 92) = 0;
  InitializeSRWLock((PSRWLOCK)this + 98);
  *((_BYTE *)this + 396) = 0;
  InitializeSRWLock((PSRWLOCK)this + 100);
  *((_BYTE *)this + 404) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 103) = 0;
  InitializeSRWLock((PSRWLOCK)this + 104);
  InitializeSRWLock((PSRWLOCK)this + 105);
  InitializeSRWLock((PSRWLOCK)this + 106);
  *((_BYTE *)this + 428) = 0;
  *((_DWORD *)this + 108) = 0;
  InitializeSRWLock((PSRWLOCK)this + 109);
  *((_BYTE *)this + 440) = 0;
  *((_DWORD *)this + 111) = 0;
  Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>((char *)this + 448);
  InitializeSRWLock((PSRWLOCK)this + 115);
  result = this;
  *((double *)this + 42) = -1.0;
  *((double *)this + 43) = -1.0;
  *((_DWORD *)this + 118) = 0;
  *((_DWORD *)this + 119) = 0;
  *((_DWORD *)this + 120) = 0;
  *((_DWORD *)this + 121) = 0;
  *((_DWORD *)this + 122) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((double *)this + 44) = -1.0;
  *((_DWORD *)this + 96) = 48000000;
  return result;
}
