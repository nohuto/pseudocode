/*
 * XREFs of ?get_PrelaunchActivated@CActivatedEventArgsWithPrelaunchAndViewIdBase@@UAGJPAE@Z @ 0x100C6FC0
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6E53 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@C.c)
 * Callees:
 *     <none>
 */

int __stdcall CActivatedEventArgsWithPrelaunchAndViewIdBase::get_PrelaunchActivated(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this - 80);
  return 0;
}
