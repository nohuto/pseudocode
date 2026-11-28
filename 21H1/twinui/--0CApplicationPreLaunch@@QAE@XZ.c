/*
 * XREFs of ??0CApplicationPreLaunch@@QAE@XZ @ 0x1011C78C
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C678 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QAE@XZ @ 0x1011C7DF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_1011C7DF.c)
 */

CApplicationPreLaunch *__thiscall CApplicationPreLaunch::CApplicationPreLaunch(CApplicationPreLaunch *this)
{
  int UniqueContext; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>();
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>>'};
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 5) = &CApplicationPreLaunch::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationPreLaunch,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>>'};
  *((_DWORD *)this + 17) = &CApplicationPreLaunch::`vftable'{for `IApplicationPreLaunch'};
  *((_DWORD *)this + 18) = &CApplicationPreLaunch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 21) = 0;
  UniqueContext = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 23) = UniqueContext;
  return this;
}
