/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___::_scalar_deleting_destructor_ @ 0x1014A890
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[2];
  *this = &off_10010EB0;
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
