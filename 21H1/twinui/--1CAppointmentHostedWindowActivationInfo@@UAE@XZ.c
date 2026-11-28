/*
 * XREFs of ??1CAppointmentHostedWindowActivationInfo@@UAE@XZ @ 0x101C0AFB
 * Callers:
 *     ??_ECAppointmentHostedWindowActivationInfo@@UAEPAXI@Z @ 0x101C1690 (--_ECAppointmentHostedWindowActivationInfo@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAppointmentHostedWindowActivationInfo::~CAppointmentHostedWindowActivationInfo(int *this)
{
  *this = (int)&CAppointmentHostedWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  this[1] = (int)&CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  this[2] = (int)&CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  this[7] = (int)&CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  this[13] = (int)&CAppointmentHostedWindowActivationInfo::`vftable';
  this[24] = (int)&CAppointmentHostedWindowActivationInfo::`vftable'{for `IWeakReferenceSource'};
  this[25] = (int)&CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>'};
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>(this);
}
