/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d254607408631f7e710226e959e4cc8c___::_scalar_deleting_destructor_ @ 0x1035F070
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_d254607408631f7e710226e959e4cc8c___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[2];
  *this = &off_1000FCB8;
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
