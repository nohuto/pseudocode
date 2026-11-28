/*
 * XREFs of ??0?$CAsyncForwarder@VCFilePickerInvoker@@@@QAE@XZ @ 0x10329B83
 * Callers:
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1032935D (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@V-$CA.c)
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x10329D23 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QAE@XZ.c)
 */

_DWORD *__thiscall CAsyncForwarder<CFilePickerInvoker>::CAsyncForwarder<CFilePickerInvoker>(_DWORD *this)
{
  Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(this);
  *this = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `IInspectable'};
  this[1] = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this[5] = 0;
  *((_BYTE *)this + 24) = 0;
  this[4] = 0;
  return this;
}
