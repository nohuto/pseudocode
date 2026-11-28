/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::_scalar_deleting_destructor_ @ 0x6999E120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::__lambda_633088941c0ca08a8ec11074b8f0cfa1_ @ 0x6999DF15 (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--__lambda_633088941c0ca08a8ec11074b8f0cfa1_.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

int *__thiscall CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)lpMem[24];
  *lpMem = (int)&off_69818DF4;
  CSafeElementProxy::Release(v3);
  lambda_633088941c0ca08a8ec11074b8f0cfa1_::__lambda_633088941c0ca08a8ec11074b8f0cfa1_(lpMem + 2);
  *lpMem = (int)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
