/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___::_scalar_deleting_destructor_ @ 0x1014A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[2];
  *this = &off_10010E90;
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
