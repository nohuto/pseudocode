/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___::DoInvoke @ 0x180489820
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9a59af4297a7dc95661e0c9e65ab4802_::operator() @ 0x1804887B0 (_lambda_9a59af4297a7dc95661e0c9e65ab4802_--operator().c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = lambda_9a59af4297a7dc95661e0c9e65ab4802_::operator()((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
