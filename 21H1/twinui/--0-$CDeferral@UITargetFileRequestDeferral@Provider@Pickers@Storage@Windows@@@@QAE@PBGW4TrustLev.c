/*
 * XREFs of ??0?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1031B629
 * Callers:
 *     ??$Make@VCTargetFileRequestDeferral@@PAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1031B040 (--$Make@VCTargetFileRequestDeferral@@PAV-$CDeferrableRequest@UITargetFileRequestDeferral@Provide.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031B933 (--0-$RuntimeClass@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@.c)
 */

_DWORD *__thiscall CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>();
  *this = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  this[1] = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this[4] = L"Windows.Storage.Pickers.Provider.TargetFileRequestDeferral";
  this[5] = 1;
  this[6] = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  return this;
}
