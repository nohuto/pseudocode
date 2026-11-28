/*
 * XREFs of ?AddRef@CDrivesViewCallback@@WBA@AGKXZ @ 0x699A89D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDrivesViewCallback::AddRef(int a1)
{
  return COpenWithMenu::AddRef((COpenWithMenu *)(a1 - 16));
}
