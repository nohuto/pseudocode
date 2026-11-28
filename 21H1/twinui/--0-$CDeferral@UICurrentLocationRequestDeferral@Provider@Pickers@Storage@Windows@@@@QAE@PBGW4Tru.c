/*
 * XREFs of ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x10317079
 * Callers:
 *     ??$Make@VCCurrentLocationRequestDeferral@@PAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x103166E8 (--$Make@VCCurrentLocationRequestDeferral@@PAV-$CDeferrableRequest@UICurrentLocationRequestDeferr.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10317415 (--0-$RuntimeClass@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Micros.c)
 */

_DWORD *__thiscall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>();
  *this = &CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this[4] = L"Windows.Storage.Pickers.Provider.CurrentLocationRequestDeferral";
  this[5] = 1;
  this[6] = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  return this;
}
