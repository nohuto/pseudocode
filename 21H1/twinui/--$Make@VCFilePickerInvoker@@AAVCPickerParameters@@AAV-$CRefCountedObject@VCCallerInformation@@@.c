/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerInvoker@@@12@AAVCPickerParameters@@AAV?$CRefCountedObject@VCCallerInformation@@@@$$QA_N@Z @ 0x103AF2D4
 * Callers:
 *     _lambda_5fada925838ad4afacbad810641ad9b3_::operator() @ 0x103B012B (_lambda_5fada925838ad4afacbad810641ad9b3_--operator().c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x10329D23 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QAE@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
        _DWORD *a1,
        int a2,
        int a3,
        unsigned __int8 *a4)
{
  _DWORD *v5; // esi
  int v6; // edi

  *a1 = 0;
  v5 = operator new(0x28u);
  if ( v5 )
  {
    v6 = *a4;
    Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(v5);
    v5[4] = a2;
    v5[5] = a3 + 8;
    v5[6] = 0;
    *((_BYTE *)v5 + 32) = 0;
    v5[9] = v6;
    v5[7] = 0;
    *v5 = &CFilePickerInvoker::`vftable'{for `IInspectable'};
    v5[1] = &CAsyncForwarder<CFilePickerInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v5);
  }
  return a1;
}
