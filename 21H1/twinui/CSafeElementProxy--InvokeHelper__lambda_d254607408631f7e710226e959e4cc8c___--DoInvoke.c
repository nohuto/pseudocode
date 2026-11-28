/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d254607408631f7e710226e959e4cc8c___::DoInvoke @ 0x1035F3C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d254607408631f7e710226e959e4cc8c_::operator() @ 0x1035F023 (_lambda_d254607408631f7e710226e959e4cc8c_--operator().c)
 */

void __thiscall CSafeElementProxy::InvokeHelper__lambda_d254607408631f7e710226e959e4cc8c___::DoInvoke(int this)
{
  lambda_d254607408631f7e710226e959e4cc8c_::operator()(*(_DWORD *)(this + 8));
  if ( *(_DWORD *)(this + 12) )
    SetEvent(*(HANDLE *)(this + 12));
}
