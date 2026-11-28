/*
 * XREFs of ??$Make@VCFileUpdateRequestDeferral@@PAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QAPAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x1031D9F5
 * Callers:
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IAEJPAPAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1031DDD7 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x1031DEE0 (--0-$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV-.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *>(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // esi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>(
      std::nothrow,
      std::nothrow,
      *a2);
    *v4 = &CFileUpdateRequestDeferral::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
    v4[1] = &CFileUpdateRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v4);
  }
  return a1;
}
