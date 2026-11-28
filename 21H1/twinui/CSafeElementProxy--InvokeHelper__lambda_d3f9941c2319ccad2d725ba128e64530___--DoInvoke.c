/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d3f9941c2319ccad2d725ba128e64530___::DoInvoke @ 0x10400FC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d3f9941c2319ccad2d725ba128e64530_::operator() @ 0x10400E09 (_lambda_d3f9941c2319ccad2d725ba128e64530_--operator().c)
 */

void __thiscall CSafeElementProxy::InvokeHelper__lambda_d3f9941c2319ccad2d725ba128e64530___::DoInvoke(int this)
{
  lambda_d3f9941c2319ccad2d725ba128e64530_::operator()((PermissionsProvider **)(this + 4), *(_DWORD *)(this + 8));
  if ( *(_DWORD *)(this + 12) )
    SetEvent(*(HANDLE *)(this + 12));
}
