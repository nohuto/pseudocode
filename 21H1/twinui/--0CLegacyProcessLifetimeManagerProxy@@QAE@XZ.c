/*
 * XREFs of ??0CLegacyProcessLifetimeManagerProxy@@QAE@XZ @ 0x10124A5E
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101044AD (--$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100FD1B6 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_100FD1B6.c)
 */

CLegacyProcessLifetimeManagerProxy *__thiscall CLegacyProcessLifetimeManagerProxy::CLegacyProcessLifetimeManagerProxy(
        CLegacyProcessLifetimeManagerProxy *this)
{
  CLegacyProcessLifetimeManagerProxy *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CLegacyProcessLifetimeManagerProxy::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 5) = &CLegacyProcessLifetimeManagerProxy::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &CLegacyProcessLifetimeManagerProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase>>'};
  return result;
}
