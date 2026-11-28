/*
 * XREFs of ?AddRef@CDefView@@WCA@AGKXZ @ 0x699A9100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDefView::AddRef(int a1)
{
  return CDefView::AddRef((CDefView *)(a1 - 32));
}
