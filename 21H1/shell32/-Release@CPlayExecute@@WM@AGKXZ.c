/*
 * XREFs of ?Release@CPlayExecute@@WM@AGKXZ @ 0x699AA960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPlayExecute::Release(int a1)
{
  return CDiscImageMountVerb::Release((CDiscImageMountVerb *)(a1 - 12));
}
