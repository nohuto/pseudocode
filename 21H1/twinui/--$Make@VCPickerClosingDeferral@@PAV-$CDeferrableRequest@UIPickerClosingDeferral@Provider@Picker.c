/*
 * XREFs of ??$Make@VCPickerClosingDeferral@@PAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingDeferral@@@12@$$QAPAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x10316761
 * Callers:
 *     ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316E54 (--$_GetDeferral@VCPickerClosingDeferral@@@-$CDeferrableRequest@UIPickerClosingDeferral@Provider@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 *     ??0?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@PAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x103170C4 (--0-$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QAE@PBGW4TrustLevel@@.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CPickerClosingDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *>(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v4; // esi

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(
      std::nothrow,
      std::nothrow,
      *a2);
    *v4 = &CPickerClosingDeferral::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingDeferral'};
    v4[1] = &CPickerClosingDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release(*a1);
    *a1 = (int)v4;
  }
  return a1;
}
