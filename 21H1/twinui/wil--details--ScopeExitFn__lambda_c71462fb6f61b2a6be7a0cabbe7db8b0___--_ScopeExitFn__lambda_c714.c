/*
 * XREFs of wil::details::ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___::_ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___ @ 0x102CAB11
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___::_ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___(
        _BYTE *this)
{
  int result; // eax

  if ( this[16] )
  {
    this[16] = 0;
    return lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator()();
  }
  return result;
}
