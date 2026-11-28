/*
 * XREFs of ??0CSharePlatformHost@@QAE@XZ @ 0x101144C3
 * Callers:
 *     ??$MakeAndInitialize@VCSharePlatformHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10114413 (--$MakeAndInitialize@VCSharePlatformHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101144F7 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_101144F7.c)
 */

CSharePlatformHost *__thiscall CSharePlatformHost::CSharePlatformHost(CSharePlatformHost *this)
{
  CSharePlatformHost *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::`vftable';
  result = this;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 5) = &CSharePlatformHost::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &CSharePlatformHost::`vftable'{for `ISharePlatformHost'};
  *((_DWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
