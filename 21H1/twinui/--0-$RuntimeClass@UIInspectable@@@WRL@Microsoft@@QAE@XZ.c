/*
 * XREFs of ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x10329D23
 * Callers:
 *     ??$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAVCCallerInformation@@ABH@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerInvoker@@@12@AAVCPickerParameters@@AAVCCallerInformation@@ABH@Z @ 0x1032941E (--$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAVCCallerInformation@@ABH@Details@WRL@Micros.c)
 *     ??0?$CAsyncForwarder@VCFilePickerInvoker@@@@QAE@XZ @ 0x10329B83 (--0-$CAsyncForwarder@VCFilePickerInvoker@@@@QAE@XZ.c)
 *     ??$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerInvoker@@@12@AAVCPickerParameters@@AAV?$CRefCountedObject@VCCallerInformation@@@@$$QA_N@Z @ 0x103AF2D4 (--$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAV-$CRefCountedObject@VCCallerInformation@@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@QAE@XZ @ 0x10329E8C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(_DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
  this[1] = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
