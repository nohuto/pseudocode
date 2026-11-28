/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___::_scalar_deleting_destructor_ @ 0x6999E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___::_scalar_deleting_destructor_(
        _DWORD *lpMem,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)lpMem[4];
  *lpMem = &off_69818DEC;
  CSafeElementProxy::Release(v3);
  *lpMem = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
