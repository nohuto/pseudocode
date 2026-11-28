/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIClassFactory@@@WRL@Microsoft@@QAE@XZ @ 0x10119777
 * Callers:
 *     ??0CLockScreenCallBrokerFactory@@QAE@XZ @ 0x10119746 (--0CLockScreenCallBrokerFactory@@QAE@XZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory>(
        _DWORD *this)
{
  int v2; // ecx

  this[2] = 0;
  this[4] = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  *this = &CWRLObjectWithSite::`vftable';
  this[3] = &CImmersiveShellComponentWithSite::`vftable'{for `IImmersiveShellComponent'};
  this[4] = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(this + 11));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[13] = 1;
  *this = &CLockScreenCallBrokerFactory::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IClassFactory>>'};
  this[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory>::`vftable'{for `IImmersiveShellComponent'};
  this[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[11] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IClassFactory>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IClassFactory>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
