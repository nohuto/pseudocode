/*
 * XREFs of wil::details::ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___::_ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___ @ 0x102CAB01
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___::_ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___(
        _BYTE *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return lambda_6bf13d865ac2c08741c01c230da083f0_::operator()();
  }
  return result;
}
