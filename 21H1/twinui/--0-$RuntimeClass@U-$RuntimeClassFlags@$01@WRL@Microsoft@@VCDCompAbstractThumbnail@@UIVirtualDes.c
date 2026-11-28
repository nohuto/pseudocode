/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022BF09
 * Callers:
 *     ??0CDCompVirtualDesktopThumbnail@@QAE@XZ @ 0x1022BFE7 (--0CDCompVirtualDesktopThumbnail@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CDCompAbstractThumbnail@@IAE@XZ @ 0x100E1BA0 (--0CDCompAbstractThumbnail@@IAE@XZ.c)
 */

CDCompAbstractThumbnail *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>(
        CDCompAbstractThumbnail *this)
{
  int v2; // ecx

  CDCompAbstractThumbnail::CDCompAbstractThumbnail(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 92) = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  *((_DWORD *)this + 95) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_DWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)this + 92) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
