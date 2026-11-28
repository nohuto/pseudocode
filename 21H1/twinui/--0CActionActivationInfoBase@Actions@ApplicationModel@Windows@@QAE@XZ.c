/*
 * XREFs of ??0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C00D3
 * Callers:
 *     ??0CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C03CB (--0CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C0461 (--0CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

Windows::ApplicationModel::Actions::CActionActivationInfoBase *__thiscall Windows::ApplicationModel::Actions::CActionActivationInfoBase::CActionActivationInfoBase(
        Windows::ApplicationModel::Actions::CActionActivationInfoBase *this)
{
  Windows::ApplicationModel::Actions::CActionActivationInfoBase *result; // eax

  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler(this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((Windows::ApplicationModel::Actions::CActionActivationInfoBase *)((char *)this + 4));
  *((_DWORD *)this + 2) = &CWRLObjectWithGITSite::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  Microsoft::WRL::FtmBase::FtmBase((Windows::ApplicationModel::Actions::CActionActivationInfoBase *)((char *)this + 28));
  *(_DWORD *)this = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  result = this;
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 2) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 7) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 12) = 0;
  return result;
}
