/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@UAEPAXI@Z @ 0x10377530
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  CSafeElementProxy *v3; // ecx

  v3 = (CSafeElementProxy *)this[5];
  *this = &CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::`vftable';
  CSafeElementProxy::Release(v3);
  *this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
