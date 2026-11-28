/*
 * XREFs of ??0CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C0461
 * Callers:
 *     ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101C0032 (--0-$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C00D3 (--0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 */

Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *__thiscall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::CMainWindowActivationInfoImpl(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this)
{
  Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *result; // eax

  Windows::ApplicationModel::Actions::CActionActivationInfoBase::CActionActivationInfoBase(this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *)((char *)this + 52));
  *(_DWORD *)this = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  result = this;
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 13) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::`vftable';
  *((_DWORD *)this + 17) = 4;
  return result;
}
