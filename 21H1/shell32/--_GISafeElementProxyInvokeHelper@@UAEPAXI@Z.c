/*
 * XREFs of ??_GISafeElementProxyInvokeHelper@@UAEPAXI@Z @ 0x69C30360
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ISafeElementProxyInvokeHelper *__thiscall ISafeElementProxyInvokeHelper::`scalar deleting destructor'(
        ISafeElementProxyInvokeHelper *this,
        char a2)
{
  *(_DWORD *)this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
