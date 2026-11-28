/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@WRL@Microsoft@@QAE@XZ @ 0x10116951
 * Callers:
 *     ??0CActivationErrorPopupFactory@@QAE@XZ @ 0x10116921 (--0CActivationErrorPopupFactory@@QAE@XZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>(
        _DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)this);
  this[4] = &CWRLObjectWithGITSite::`vftable';
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[10] = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[12] = 0;
  this[13] = 0;
  this[14] = 0;
  this[15] = 0;
  this[4] = &CWRLObjectWithGITSite::`vftable';
  this[9] = &CImmersiveShellComponentWithGITSite::`vftable'{for `IImmersiveShellComponent'};
  this[10] = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(this + 17));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[19] = 1;
  *this = &CActivationErrorPopupFactory::`vftable';
  this[4] = &CActivationErrorPopupFactory::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IActivationErrorPopupFactory>>'};
  this[9] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::`vftable'{for `IImmersiveShellComponent'};
  this[10] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[17] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IActivationErrorPopupFactory>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActivationErrorPopupFactory>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IActivationErrorPopupFactory>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
