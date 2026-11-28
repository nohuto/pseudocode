/*
 * XREFs of ?AddRef@CDefView@@WGE@AGKXZ @ 0x699A91E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDefView::AddRef(int a1)
{
  return CDefView::AddRef((CDefView *)(a1 - 100));
}
