/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___::DoInvoke @ 0x1014A910
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_::operator() @ 0x1014A632 (_lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_--operator().c)
 */

struct DirectUI::Event *__thiscall CSafeElementProxy::InvokeHelper__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___::DoInvoke(
        int this)
{
  struct DirectUI::Event *result; // eax

  result = lambda_6f40b1fafbce9392e76e30b1ca8d2a1c_::operator()((DirectUI *)this, *(_DWORD *)(this + 8));
  if ( *(_DWORD *)(this + 12) )
    return (struct DirectUI::Event *)SetEvent(*(HANDLE *)(this + 12));
  return result;
}
