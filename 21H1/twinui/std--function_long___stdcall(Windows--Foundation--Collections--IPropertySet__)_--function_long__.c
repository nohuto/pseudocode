/*
 * XREFs of std::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)_::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)___lambda_6ea6d061c59d07ebdfb79f1dbdb09c82___ @ 0x1014258A
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_ @ 0x10142A92 (_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_--_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_.c)
 */

_DWORD *__thiscall std::function_long___stdcall_Windows::Foundation::Collections::IPropertySet____::function_long___stdcall_Windows::Foundation::Collections::IPropertySet______lambda_6ea6d061c59d07ebdfb79f1dbdb09c82___(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi

  this[4] = 0;
  v3 = operator new(0x24u);
  v4 = v3;
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_1000E418;
  lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_(a2);
  this[4] = v4;
  return this;
}
