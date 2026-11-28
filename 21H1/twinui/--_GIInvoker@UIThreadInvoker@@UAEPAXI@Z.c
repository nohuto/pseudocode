/*
 * XREFs of ??_GIInvoker@UIThreadInvoker@@UAEPAXI@Z @ 0x1035D340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UIThreadInvoker::IInvoker *__thiscall UIThreadInvoker::IInvoker::`scalar deleting destructor'(
        UIThreadInvoker::IInvoker *this,
        char a2)
{
  *(_DWORD *)this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
