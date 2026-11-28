/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIImmersiveShellComponent@@UIServiceProvider@@@WRL@Microsoft@@QAE@XZ @ 0x100FF393
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10101257 (--$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>(
        _DWORD *this)
{
  int v2; // ecx

  *this = &CWRLObjectWithSite::`vftable';
  this[2] = 0;
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(this + 3));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[6] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::`vftable';
  this[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::`vftable'{for `IImmersiveShellComponent'};
  this[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
