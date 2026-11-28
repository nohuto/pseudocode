/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@UAEPAXI@Z @ 0x103774F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[7];
  *this = &CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::`vftable';
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
