/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___::DoInvoke @ 0x1014A930
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_80b1b4b19dbfb75da4e5beac2a4081f1_::operator() @ 0x1014A69F (_lambda_80b1b4b19dbfb75da4e5beac2a4081f1_--operator().c)
 */

struct DirectUI::Event *__thiscall CSafeElementProxy::InvokeHelper__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___::DoInvoke(
        int this)
{
  struct DirectUI::Event *result; // eax

  result = lambda_80b1b4b19dbfb75da4e5beac2a4081f1_::operator()((_DWORD *)(this + 4), *(_DWORD *)(this + 8));
  if ( *(_DWORD *)(this + 12) )
    return (struct DirectUI::Event *)SetEvent(*(HANDLE *)(this + 12));
  return result;
}
