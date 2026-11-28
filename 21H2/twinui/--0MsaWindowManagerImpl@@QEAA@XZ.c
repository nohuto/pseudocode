/*
 * XREFs of ??0MsaWindowManagerImpl@@QEAA@XZ @ 0x18008F854
 * Callers:
 *     ??$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008F744 (--$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveAppCrusherNotification@@UIMsaWindowManager@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18008F8EC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_18008F8EC.c)
 */

MsaWindowManagerImpl *__fastcall MsaWindowManagerImpl::MsaWindowManagerImpl(MsaWindowManagerImpl *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>();
  *((_DWORD *)this + 40) = 0;
  *(_QWORD *)this = &MsaWindowManagerImpl::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 5) = &MsaWindowManagerImpl::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &MsaWindowManagerImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &MsaWindowManagerImpl::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 14) = &MsaWindowManagerImpl::`vftable'{for `IMsaWindowManager'};
  *((_QWORD *)this + 15) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 21) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 184), 0, 0);
  *((_DWORD *)this + 56) = SHTaskPoolGetUniqueContext(v2);
  return this;
}
