/*
 * XREFs of ??0?$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101BFF7A
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YGJPAPAVCActionArgs@Actions@ApplicationModel@Windows@@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@56@$$QAPAUIActionActivationInfo@456@@Z @ 0x101BEB5C (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUI.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CActionArgsImpl@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C0135 (--0CActionArgsImpl@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>(
        _DWORD *this)
{
  int v2; // ecx

  Windows::ApplicationModel::Actions::CActionArgsImpl::CActionArgsImpl((Windows::ApplicationModel::Actions::CActionArgsImpl *)this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(this + 11));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[13] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::`vftable'{for `Windows::ApplicationModel::Actions::IActionArgs'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[11] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
