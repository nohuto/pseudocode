/*
 * XREFs of ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x180092414
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180092344 (--$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x180044EFC (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800924BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800924BC.c)
 */

CApplicationTargetingTracker *__fastcall CApplicationTargetingTracker::CApplicationTargetingTracker(
        CApplicationTargetingTracker *this)
{
  __int64 v2; // rcx
  CApplicationTargetingTracker *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>();
  *(_QWORD *)this = &CApplicationTargetingTracker::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>>'};
  *((_QWORD *)this + 5) = &CApplicationTargetingTracker::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CApplicationTargetingTracker::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationTargetingTracker,ISyncIAMEventHandler>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>>'};
  *((_QWORD *)this + 17) = &CApplicationTargetingTracker::`vftable'{for `IApplicationTargetingTracker'};
  *((_QWORD *)this + 18) = &CApplicationTargetingTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncIAMEventHandler>'};
  *((_DWORD *)this + 40) = SHTaskPoolGetUniqueContext(v2);
  CGITRegistrationList::CGITRegistrationList((CApplicationTargetingTracker *)((char *)this + 168));
  InitializeSRWLock((PSRWLOCK)this + 27);
  *((_DWORD *)this + 56) = 0;
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}
