/*
 * XREFs of ??0CNotificationManager@@QAE@XZ @ 0x100E9347
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100E9217 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIDesktopNotificationActivator@@VCImmersiveShellComponentWithGITSite@@@WRL@Microsoft@@QAE@XZ @ 0x100E937F (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIDesktopNotificationActiv.c)
 */

CNotificationManager *__thiscall CNotificationManager::CNotificationManager(CNotificationManager *this)
{
  CNotificationManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>();
  *(_DWORD *)this = &CNotificationManager::`vftable';
  result = this;
  *((_DWORD *)this + 4) = &CNotificationManager::`vftable'{for `IDesktopNotificationActivator'};
  *((_DWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>>'};
  *((_DWORD *)this + 10) = &CNotificationManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 11) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  return result;
}
