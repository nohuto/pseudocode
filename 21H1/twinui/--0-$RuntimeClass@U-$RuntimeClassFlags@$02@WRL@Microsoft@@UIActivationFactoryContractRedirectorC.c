/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102140C3
 * Callers:
 *     ??0ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@QAE@XZ @ 0x10214118 (--0ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@QAE@X.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)this);
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 2));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[7] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
