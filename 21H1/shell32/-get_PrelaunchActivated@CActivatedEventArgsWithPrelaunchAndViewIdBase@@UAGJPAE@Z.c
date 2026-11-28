/*
 * XREFs of ?get_PrelaunchActivated@CActivatedEventArgsWithPrelaunchAndViewIdBase@@UAGJPAE@Z @ 0x69974210
 * Callers:
 *     <none>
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
