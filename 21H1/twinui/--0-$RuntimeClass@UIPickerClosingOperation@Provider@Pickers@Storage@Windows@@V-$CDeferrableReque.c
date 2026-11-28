/*
 * XREFs of ??0?$RuntimeClass@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@QAE@XZ @ 0x103174F1
 * Callers:
 *     ??0CPickerClosingOperation@@QAE@PAX@Z @ 0x103175F3 (--0CPickerClosingOperation@@QAE@PAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_BYTE *__thiscall Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>(
        _BYTE *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[16] = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::`vftable';
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
