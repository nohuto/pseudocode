/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___::_scalar_deleting_destructor_ @ 0x6999E160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___::_scalar_deleting_destructor_(
        _DWORD *lpMem,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)lpMem[5];
  *lpMem = &off_69818DE4;
  CSafeElementProxy::Release(v3);
  *lpMem = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
