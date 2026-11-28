/*
 * XREFs of ??0CCompatibilityPolicyManager@@QAE@XZ @ 0x10110AB5
 * Callers:
 *     ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10110A3A (--$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPA.c)
 * Callees:
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10110B29 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_10110B29.c)
 */

CCompatibilityPolicyManager *__thiscall CCompatibilityPolicyManager::CCompatibilityPolicyManager(
        CCompatibilityPolicyManager *this)
{
  int UniqueContext; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>();
  *(_DWORD *)this = &CCompatibilityPolicyManager::`vftable';
  *((_DWORD *)this + 5) = &CCompatibilityPolicyManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &CCompatibilityPolicyManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &CCompatibilityPolicyManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>>'};
  *((_DWORD *)this + 17) = &CCompatibilityPolicyManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>>'};
  *((_DWORD *)this + 18) = &CCompatibilityPolicyManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_DWORD *)this + 19) = &CCompatibilityPolicyManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  CGITRegistrationList::CGITRegistrationList((CCompatibilityPolicyManager *)((char *)this + 100));
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  UniqueContext = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 34) = UniqueContext;
  return this;
}
