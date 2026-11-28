/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@UAEPAXI@Z @ 0x103774B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[3];
  *this = &CSafeElementProxy::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>::`vftable';
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
