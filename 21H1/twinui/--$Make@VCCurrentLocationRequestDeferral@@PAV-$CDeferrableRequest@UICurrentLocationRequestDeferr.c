/*
 * XREFs of ??$Make@VCCurrentLocationRequestDeferral@@PAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x103166E8
 * Callers:
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316D83 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x10317079 (--0-$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4Tru.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *>(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // esi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
      std::nothrow,
      std::nothrow,
      *a2);
    *v4 = &CCurrentLocationRequestDeferral::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
    v4[1] = &CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v4);
  }
  return a1;
}
