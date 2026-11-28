/*
 * XREFs of ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101C0032
 * Callers:
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C042A (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C0461 (--0CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>(
        _DWORD *this)
{
  int v2; // ecx

  Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::CMainWindowActivationInfoImpl((Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *)this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(this + 19));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[21] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  this[7] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  this[13] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vftable'{for `Microsoft::WRL::Details::Selector<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>>'};
  this[19] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
