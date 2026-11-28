/*
 * XREFs of ??0ShellTargetingTracker@@QAE@XZ @ 0x1011B623
 * Callers:
 *     ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B558 (--$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1011B6C1 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_1011B6C1.c)
 */

ShellTargetingTracker *__thiscall ShellTargetingTracker::ShellTargetingTracker(ShellTargetingTracker *this)
{
  ShellTargetingTracker *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 5) = &ShellTargetingTracker::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 14) = &ShellTargetingTracker::`vftable'{for `IShellTargetingContractManager'};
  *((_DWORD *)this + 15) = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 16) = &ShellTargetingTracker::`vftable'{for `IShellTargetingTrackerPrivate'};
  *((_DWORD *)this + 17) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = SHTaskPoolGetUniqueContext();
  CGITRegistrationList::CGITRegistrationList((ShellTargetingTracker *)((char *)this + 108));
  InitializeSRWLock((PSRWLOCK)this + 33);
  *((_DWORD *)this + 34) = 1;
  result = this;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  return result;
}
