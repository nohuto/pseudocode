/*
 * XREFs of std::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)_::function_long___stdcall(Windows::Foundation::Collections::IPropertySet__)___lambda_c050cc6b1912262f7df70c79220945fc___ @ 0x10142611
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0___lambda_c050cc6b1912262f7df70c79220945fc___ @ 0x101425D5 (std--_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_--_Callable_base__lambda_c050cc6.c)
 */

_DWORD *__thiscall std::function_long___stdcall_Windows::Foundation::Collections::IPropertySet____::function_long___stdcall_Windows::Foundation::Collections::IPropertySet______lambda_c050cc6b1912262f7df70c79220945fc___(
        _DWORD *this,
        int *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi

  this[4] = 0;
  v3 = operator new(0x20u);
  v4 = v3;
  if ( !v3 )
    std::_Xbad_alloc();
  *v3 = off_1000E434;
  std::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0___lambda_c050cc6b1912262f7df70c79220945fc___(
    v3 + 1,
    a2);
  this[4] = v4;
  return this;
}
