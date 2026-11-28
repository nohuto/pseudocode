/*
 * XREFs of ??0CAppointmentHostedWindowActivationInfo@@QAE@XZ @ 0x101C01B8
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@AAURect@Foundation@Windows@@AAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YGJPAPAVCAppointmentHostedWindowActivationInfo@@AAPAUHWND__@@AAURect@Foundation@Windows@@AAW4Placement@Popups@UI@7@@Z @ 0x101BEC62 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@AAURect@Foundation.c)
 * Callees:
 *     ??0?$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@234@@WRL@Microsoft@@QAE@XZ @ 0x101BFFC9 (--0-$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFly.c)
 */

CAppointmentHostedWindowActivationInfo *__thiscall CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo(
        CAppointmentHostedWindowActivationInfo *this)
{
  CAppointmentHostedWindowActivationInfo *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::RuntimeClass<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>(this);
  *(_DWORD *)this = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  result = this;
  *((_DWORD *)this + 1) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 13) = &CAppointmentHostedWindowActivationInfo::`vftable';
  *((_DWORD *)this + 24) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 25) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>'};
  return result;
}
