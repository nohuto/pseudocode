/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::_scalar_deleting_destructor_ @ 0x10400E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[3];
  *this = &off_10012214;
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
