/*
 * XREFs of ?Release@CPlayExecute@@WEI@AGKXZ @ 0x699AA950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPlayExecute::Release(int a1)
{
  return CDiscImageMountVerb::Release((CDiscImageMountVerb *)(a1 - 72));
}
