/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___::DoInvoke @ 0x6999E210
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b6749ff4fe86f6504feccb6e37d3aa51_::operator() @ 0x6999E00F (_lambda_b6749ff4fe86f6504feccb6e37d3aa51_--operator().c)
 */

void __thiscall CSafeElementProxy::InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___::DoInvoke(int this)
{
  lambda_b6749ff4fe86f6504feccb6e37d3aa51_::operator()((_DWORD *)(this + 4), *(_DWORD *)(this + 20));
  if ( *(_DWORD *)(this + 24) )
    SetEvent(*(HANDLE *)(this + 24));
}
