/*
 * XREFs of ??0?$RuntimeClass@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103077F6
 * Callers:
 *     ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AAPBG@Z @ 0x1030703A (--$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Win.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QAE@XZ @ 0x1024241F (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>(
        _DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IFileRemovedEventArgs'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
