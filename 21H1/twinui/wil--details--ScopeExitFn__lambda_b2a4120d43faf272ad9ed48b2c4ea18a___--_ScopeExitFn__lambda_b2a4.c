/*
 * XREFs of wil::details::ScopeExitFn__lambda_b2a4120d43faf272ad9ed48b2c4ea18a___::_ScopeExitFn__lambda_b2a4120d43faf272ad9ed48b2c4ea18a___ @ 0x101449B0
 * Callers:
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_b2a4120d43faf272ad9ed48b2c4ea18a___::_ScopeExitFn__lambda_b2a4120d43faf272ad9ed48b2c4ea18a___(
        _BYTE *this)
{
  int result; // eax
  int v2; // [esp-4h] [ebp-4h]

  if ( this[4] )
  {
    v2 = *(_DWORD *)this;
    this[4] = 0;
    return CloseState(v2);
  }
  return result;
}
