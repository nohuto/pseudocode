/*
 * XREFs of ??0?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x103170C4
 * Callers:
 *     ??$Make@VCPickerClosingDeferral@@PAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingDeferral@@@12@$$QAPAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x10316761 (--$Make@VCPickerClosingDeferral@@PAV-$CDeferrableRequest@UIPickerClosingDeferral@Provider@Picker.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10317483 (--0-$RuntimeClass@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@.c)
 */

_DWORD *__thiscall CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>();
  *this = &CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingDeferral'};
  this[1] = &CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this[4] = L"Windows.Storage.Pickers.Provider.PickerClosingDeferral";
  this[5] = 1;
  this[6] = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  return this;
}
