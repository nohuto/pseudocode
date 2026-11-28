/*
 * XREFs of ??0CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C03CB
 * Callers:
 *     ??0?$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@234@@WRL@Microsoft@@QAE@XZ @ 0x101BFFC9 (--0-$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFly.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C00D3 (--0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 */

Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *__thiscall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CHostedFlyoutActivationInfoImpl(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  Windows::ApplicationModel::Actions::CActionActivationInfoBase::CActionActivationInfoBase(this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 52));
  *(_DWORD *)this = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 13) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable';
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  return this;
}
