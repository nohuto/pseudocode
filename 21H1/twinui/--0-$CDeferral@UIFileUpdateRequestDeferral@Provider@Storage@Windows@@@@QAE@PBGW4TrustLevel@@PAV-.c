/*
 * XREFs of ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x1031DEE0
 * Callers:
 *     ??$Make@VCFileUpdateRequestDeferral@@PAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x1031D9F5 (--$Make@VCFileUpdateRequestDeferral@@PAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provide.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031E112 (--0-$RuntimeClass@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@XZ.c)
 */

_DWORD *__thiscall CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>();
  *this = &CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
  this[1] = &CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this[4] = L"Windows.Storage.Provider.FileUpdateRequestDeferral";
  this[5] = 1;
  this[6] = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  return this;
}
