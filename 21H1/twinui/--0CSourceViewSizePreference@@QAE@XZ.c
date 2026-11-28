/*
 * XREFs of ??0CSourceViewSizePreference@@QAE@XZ @ 0x101A2A12
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPBG$$QAPAUHWND__@@@Z @ 0x101A27F5 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHW.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Z @ 0x1021F165 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGA.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Z @ 0x103DE04C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101A2909 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UI_ea_101A2909.c)
 */

CSourceViewSizePreference *__thiscall CSourceViewSizePreference::CSourceViewSizePreference(
        CSourceViewSizePreference *this)
{
  CSourceViewSizePreference *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CSourceViewSizePreference::`vftable';
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  result = this;
  *((_DWORD *)this + 5) = &CSourceViewSizePreference::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 6) = &CSourceViewSizePreference::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 7) = &CSourceViewSizePreference::`vftable'{for `ILaunchSourceAppUserModelId'};
  *((_DWORD *)this + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
