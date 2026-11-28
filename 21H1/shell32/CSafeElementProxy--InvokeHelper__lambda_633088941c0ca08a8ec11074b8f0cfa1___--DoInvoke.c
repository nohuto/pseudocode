/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::DoInvoke @ 0x6999E1E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--operator().c)
 */

int __thiscall CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::DoInvoke(int this)
{
  int result; // eax

  result = lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator()((_DWORD *)(this + 8), *(_DWORD *)(this + 96));
  if ( *(_DWORD *)(this + 100) )
    return SetEvent(*(HANDLE *)(this + 100));
  return result;
}
