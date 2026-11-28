/*
 * XREFs of ?Release@CCopyHook@@W3AGKXZ @ 0x699AA210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCopyHook::Release(int a1)
{
  return CCopyHook::Release((CCopyHook *)(a1 - 4));
}
