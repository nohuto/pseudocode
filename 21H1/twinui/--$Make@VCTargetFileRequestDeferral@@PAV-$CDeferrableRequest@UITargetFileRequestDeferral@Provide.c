/*
 * XREFs of ??$Make@VCTargetFileRequestDeferral@@PAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1031B040
 * Callers:
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1031B4E3 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1031B629 (--0-$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLev.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *>(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // esi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
      std::nothrow,
      std::nothrow,
      *a2);
    *v4 = &CTargetFileRequestDeferral::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
    v4[1] = &CTargetFileRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v4);
  }
  return a1;
}
