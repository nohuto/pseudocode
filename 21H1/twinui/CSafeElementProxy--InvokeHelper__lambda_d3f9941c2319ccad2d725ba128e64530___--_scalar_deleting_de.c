/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d3f9941c2319ccad2d725ba128e64530___::_scalar_deleting_destructor_ @ 0x10400EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_d3f9941c2319ccad2d725ba128e64530___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[2];
  *this = &off_1001220C;
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
