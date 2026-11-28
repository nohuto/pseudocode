/*
 * XREFs of ??$Make@VCPickerClosingOperation@@AAV?$CAutoHandle@PAX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPickerClosingOperation@@@12@AAV?$CAutoHandle@PAX@@@Z @ 0x103167F3
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 *     ??0CPickerClosingOperation@@QAE@PAX@Z @ 0x103175F3 (--0CPickerClosingOperation@@QAE@PAX@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(int *a1, void **a2)
{
  CPickerClosingOperation *v4; // eax
  CPickerClosingOperation *v5; // edi

  *a1 = 0;
  v4 = (CPickerClosingOperation *)operator new(0x2Cu);
  if ( v4 )
  {
    v5 = CPickerClosingOperation::CPickerClosingOperation(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
