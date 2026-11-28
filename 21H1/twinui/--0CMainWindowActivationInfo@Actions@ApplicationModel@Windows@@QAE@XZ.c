/*
 * XREFs of ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C042A
 * Callers:
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWND__@@PAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YGJPAPAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AAPAUHWND__@@$$QAPAUHSTRING__@@$$QAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x101BEF17 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWN.c)
 * Callees:
 *     ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101C0032 (--0-$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

Windows::ApplicationModel::Actions::CMainWindowActivationInfo *__thiscall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this)
{
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  result = this;
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 13) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>>'};
  *((_DWORD *)this + 19) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>>'};
  return result;
}
