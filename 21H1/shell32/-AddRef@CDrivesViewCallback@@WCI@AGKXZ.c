/*
 * XREFs of ?AddRef@CDrivesViewCallback@@WCI@AGKXZ @ 0x699B2420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDrivesViewCallback::AddRef(int a1)
{
  return COpenWithMenu::AddRef((COpenWithMenu *)(a1 - 40));
}
