/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___::DoInvoke @ 0x6999E240
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c6648f0d29c9d6b65d754b6132f91733_::operator() @ 0x6999E0C2 (_lambda_c6648f0d29c9d6b65d754b6132f91733_--operator().c)
 */

int __thiscall CSafeElementProxy::InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___::DoInvoke(int this)
{
  int result; // eax

  result = lambda_c6648f0d29c9d6b65d754b6132f91733_::operator()((_DWORD *)(this + 4), *(_DWORD *)(this + 16));
  if ( *(_DWORD *)(this + 20) )
    return SetEvent(*(HANDLE *)(this + 20));
  return result;
}
