/*
 * XREFs of ?InvokeDefaultAction@CPropertyControlBase@@W3AGJXZ @ 0x699A8670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyControlBase::InvokeDefaultAction(int a1)
{
  return CDrawProgressBase::InvokeDefaultAction((const IID *const)(a1 - 4));
}
