/*
 * XREFs of ??0?$RuntimeClass@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031B933
 * Callers:
 *     ??0?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1031B629 (--0-$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLev.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QAE@XZ @ 0x1024241F (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
        _DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
  this[1] = &CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
